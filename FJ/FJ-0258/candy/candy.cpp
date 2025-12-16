#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,u,g,k;
struct node
{
	long long x,y,s;
}a[N];
bool cmp(node a,node b)
{
	if(a.s!=b.s)
	{
		return a.s<b.s;
	}
	else
	{
		return a.x<b.x;
	}
}
int ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<=n;i++)
	{
		if(a[i].x<=a[1].s/2&&(m-a[i].x)>=0)
		{
			ans++;
			m-=a[i].x;
			k=max(k,a[i].x);
			g=a[i].x;
			a[i].x=a[i].y;
			a[i].y=g;
		}
	}
	if(m-a[1].x<0)
	{
		cout<<ans<<'\n';
		return 0;
	}
	else
	{
		u=m/a[1].s;
		ans+=u*2;
		m-=(a[1].s*u);
		for(int i=1;i<=n;i++)
		{
			if((m-a[i].x)>=0)
			{
				m-=a[i].x;
				ans++;
			}
		}
		if((k+m)/a[1].s==1)
		{
			ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
