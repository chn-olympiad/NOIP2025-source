#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans,siz[1000009],b[1000009],c[109][109];
vector<int>e[1000009];
int dfs(int x,int fa)
{
	c[x][b[x]]=1;
	int re=0;
	for(int i:e[x])
	{
		if(i==fa)
		{
			continue;
		}
		re+=dfs(i,x);
		for(int j=0;j<=siz[x]+1;j++)
		{
			if(c[i][j]==1)
			{
				c[x][j]=1;
			}
		}
	}
	for(int i=0;i<=siz[x]+1;i++)
	{
		if(c[x][i]==0)
		{
			re+=i;
			return re;
		}
	}
}
void dfs1(int x)
{
	if(x>n)
	{
		ans=max(ans,dfs(1,0));
		for(int i=0;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
				c[i][j]=0;
			}
		}
//		cout<<ans<<endl;
		return ;
	}
	for(int i=0;i<=siz[x]+1;i++)
	{
		b[x]=i;
		dfs1(x+1);
		b[x]=0;
	}
	return ;
}
void dfs2(int x,int fa)
{
	siz[x]=1;
	for(int i:e[x])
	{
		if(i==fa)
		{
			continue;
		}
		dfs2(i,x);
		siz[x]+=siz[i];
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		int x=0;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>x;
			e[x].push_back(i);
			e[i].push_back(x);
		}
		dfs2(1,0);
		dfs1(1);
	//	cout<<siz[1]<<endl;
		cout<<ans<<'\n';
	}
	return 0;
} 
