#include<bits/stdc++.h>
using namespace std;
vector<int>a[10010];
int fa[10010],n,m,c[10010],siz[10010],cnt[10010],maxn;
void dfs(int u,int fa)
{
	siz[u]=1;
	for(int i=0;i<a[u].size();i++)
	{
		int v=a[u][i];
		if(v==fa)continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}
void dfs1(int u,int fa)
{
	cnt[c[u]]++;
	for(int i=0;i<a[u].size();i++)
	{
		int v=a[u][i];
		if(v==fa)continue;
		dfs1(v,u);
	}
}
void dfs2(int x)
{
	if(x==n+1)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int i=0;i<=n;i++)
			{
				cnt[i]=0;
			}
			dfs1(i,fa[i]);
			int d=0;
			for(int i=0;i<=n;i++)
			{
				if(!cnt[i])
				{
					d=i;
					break;
				}
			}
			sum+=d;
			//cout<<c[i]<<" "<<d<<" ";
		}
		//cout<<sum<<endl;
		maxn=max(maxn,sum);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		c[x]=i;
		dfs2(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		maxn=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)a[i].clear();
		for(int i=1;i<=n-1;i++)
		{
			int x;
			cin>>x;
			a[x].push_back(i+1);
			a[i+1].push_back(x);
			fa[i+1]=x;
		}
		dfs(1,0);
		dfs2(1);
		cout<<maxn<<endl;
		//for(int i=1;i<=n;i++)cout<<siz[i]<<" ";
	}
	return 0;	
} 
