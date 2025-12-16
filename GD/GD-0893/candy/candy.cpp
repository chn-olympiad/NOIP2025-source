#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
LL n,m;
struct node { LL x,y; int id; } a[N];
bool cmp(node a,node b) { return a.x<b.x; }
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m; LL S=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		S=min(S,a[i].x+a[i].y);
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	int p=2;
	while(p<=n&&a[p].x+a[p-1].x<=S) p++;
	p--;
	LL sum=0,ans=0;
	for(int i=0;i<=p;i++)
	{
		sum+=a[i].x;
		if(m>=sum) ans=max(ans,i+(m-sum)/S*2);
		else break;
	}
	cout<<ans; 
	return 0;
}

