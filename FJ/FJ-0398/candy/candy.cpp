#include<bits/stdc++.h>
using namespace std;
int n;
const int N=1e5+1;
struct node
{
	int x,y;
}a[N];
long long m,k,ans,hh;
bool cmp(node s,node t)
{
	long long e1=s.x+s.y;
	long long e2=t.x+t.y;
	if(e1<e2) return true;
	else return false;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	hh=a[1].x+a[1].y;
	for(int i=2;i<=n;i++)
	{
		k=2*a[i].x;
		if(k<=hh)
		{
			m-=a[i].x;
			ans++;
			continue;
		}
	}
	if(m%(a[1].x+a[1].y)==0)
		ans=ans+(m/(a[1].x+a[1].y))*2;
	else
	{
		long long sr=m;
		m%=a[1].x+a[1].y;
		ans=ans+(sr/(a[1].x+a[1].y))*2;
		if(m>=a[1].x)
		ans++;
	}
	cout<<ans;
	return 0;
}
