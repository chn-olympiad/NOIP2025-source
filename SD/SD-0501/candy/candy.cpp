#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
#define ull unsigned long long
using namespace std;

const int N=1e5+9;
int n;
ll m,ans,mn=1e18;
struct node
{
	ll x,y;
	ll tot;
}a[N];
bool cmp(node aa,node bb)
{
	return aa.x<bb.x;
}

void doit_AB()
{
	ans=(m/mn)*2;
	m%=mn;
	priority_queue<int,vector<int>,greater<int> > q;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>m) break;
		q.push(a[i].x);
	}
	while(q.size() && m>=q.top())
	{
		ans++;
		m-=q.top();
		q.pop();
	}
	printf("%lld",ans);
	return;
}


int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].tot=a[i].x+a[i].y;
		mn=min(mn,a[i].tot);
	}
	doit_AB();
	return 0;
}



































//____________________________________________

