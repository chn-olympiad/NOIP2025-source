#include<bits/stdc++.h>
using namespace std;
int t;
const int N=8050;
int n,m;
int p[N];
int w[4*N],c[4*N];
int a[N];
bool ok[N];
long long sum=0;
long long dfs(int u)
{
	int x=0;
	for(int i=1;i<=n;i++)
	{
		if(p[i]==u)
		{
			x=1;
			dfs(p[i]);
			u+=w[p[i]];
		}
	}
	if(x==0)
	{
		for(int i=0;i<n;i++)
		{
			if(ok[i]==true)
			{
				w[u]=i;
				return i;
			}
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			ok[i]=true;
		}
		ok[1]=true;
		ok[0]=true;
		p[1]=0;
		dfs(1);
		for(int i=1;i<=n;i++)
		{
			cout<<w[i]<<endl;
		}
		if(m==1)
		{
			dfs(1);
		}
		else if(m==2)
		{
			long long ans=3;
			for(int i=2;i<=n;i++)
			{
				if(p[i]==1)
				{
					ans+=2;
				}
				else
				{
					ans=ans+2;
				}
			}
			cout<<ans<<endl;
			continue;
		}
		else if(m==n-1)
		{
			long long ans=0;
			cout<<ans<<endl;
			continue;
		}
	}
	return 0; 
}
