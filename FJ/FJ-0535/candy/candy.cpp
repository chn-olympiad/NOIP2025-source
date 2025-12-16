#include<bits/stdc++.h>
using namespace std;
long long n,m,a[1000000],b[1000000],flaga=1,vis[1000000],ans=0,flagb=1;
void solvea()
{
	long long minn=INT_MAX;
	for(int i=1;i<=n;i++)
	{
		minn=min(minn,a[i]);
	}
	cout<<m/minn;
	return;
}
void dfs(long long s)
{
	for(int i=1;i<=n;i++)
	{
		if(vis[i]%2==0)
		{
			if(s>=a[i])
			{
				vis[i]++;
				dfs(s-a[i]);
				vis[i]--;
			}
		}
		else
		{
			if(s>=b[i])
			{
				vis[i]++;
				dfs(s-b[i]);
				vis[i]--;
			}
		}
	}
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=vis[i];
	}
	ans=max(ans,sum);
	return;
}
void solve()
{
	dfs(m);
	cout<<ans;
	return;
}
void solveb()
{
	long long c,minc=INT_MAX,mina;
	for(int i=1;i<=n;i++)
	{
		c=a[i]+b[i];
		minc=min(minc,c);
		mina=min(mina,a[i]);
	}
	long long ans=m/minc*2,y=m%minc;
	if(y>=mina)
	{
		ans++;
	}
	cout<<ans;
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		if(a[i]!=b[i])
		{
			flaga=0;
		}
		if(a[i]<b[i])
		{
			flagb=0;
		}
	}
	if(flaga)
	{
		solvea();
	}
	else
	{
		if(flagb)
		{
			solveb();
		}
		else
		{
			solve();
		}
	}
	return 0;
}
