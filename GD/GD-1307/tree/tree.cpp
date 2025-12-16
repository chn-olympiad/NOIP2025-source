#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int p;
vector<int> g[10005];
vector<int> g2[10050];
int deep[10005];
int num[100050],ans;
void dfs(int x,int y)
{
	if(g[x].size()==0)
	{
		g2[y].push_back(x);
		return;
	}
	for(int i=0;i<g[x].size();i++)
	{
		int c=g[x][i];
		deep[c]=deep[x]+1;
		dfs(c,x);
	}
}
void dfs2(int x)
{
	for(int i=0;i<g[x].size();i++)
	{
		dfs2(g[x][i]);
		num[x]=max(num[x],num[g[x][i]]+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p);
			g[p].push_back(i);
		}
		deep[1]=0;
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			if(g2[i].size()==0) continue;
			for(int j=0;j<g2[i].size();j++)
			{
				num[g2[i][j]]=j;
			}
		}
		dfs2(1);
		m=0;
		for(int i=1;i<=n;i++) m=max(m,deep[i]);
		for(int i=1;i<=n;i++)
		{
			if(deep[i]==m)
			{
				if(num[i]==0) ans++;
			}
			else ans+=num[i]+1; 
		}
		printf("%d\n",ans);
		ans=0;
		for(int i=1;i<=n;i++)
		{
			g[i].clear();
			g2[i].clear();
			num[i]=0;
			deep[i]=0;
		}
	}
	return 0;
}
