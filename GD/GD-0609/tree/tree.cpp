#include<bits/stdc++.h>
using namespace std;
vector<int> tree[8010];
int p[8010],indegree[8010],indegree2[8010],num[8010];
bool vis[8010][8010],vis2[8010][8010];
int linshi[8001];
int n,ans;
void dfs(int id)
{
	int t,maxx=0;
	bool tnum;
	queue<int> Q;
	if (id==n+1)
	{
		for (int i=1;i<=n;i++)
		{
			indegree2[i]=indegree[i];
		}
		for (int i=1;i<=n;i++)
		{
			for (int j=0;j<=n;j++)
			{
				vis2[i][j]=vis[i][j];
			}
		}
		for (int i=1;i<=n;i++)
		{
			if (indegree2[i]==0)
			{
				Q.push(i);
			}
		}
		while (Q.size()>0)
		{
			t=Q.front();
			Q.pop();
			for (int i=0;i<=n;i++)
			{
				if (vis[t][i]==1)
				{
					vis[p[t]][i]=1;
				}
			}
			indegree2[p[t]]--;
			if (indegree2[p[t]]==0)
			{
				Q.push(p[t]);
			}
		}
		for (int i=1;i<=n;i++)
		{
			for (int j=0;j<=n;j++)
			{
				if (vis[i][j]==0)
				{
					maxx+=j;
					break;
				}
			}
		}
		ans=max(ans,maxx);
		for (int i=1;i<=n;i++)
		{
			for (int j=0;j<=n;j++)
			{
				vis[i][j]=vis2[i][j];
			}
		}
		return;
	}
	for (int i=0;i<n;i++)
	{
		num[id]=i;
		tnum=vis[id][i];
		vis[id][i]=1;
		dfs(id+1);
		vis[id][i]=tnum;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,m;
	scanf("%d",&t);
	while (t--)
	{
		scanf("%d%d",&n,&m);
		memset(vis,0,sizeof(vis));
		memset(indegree,0,sizeof(indegree));
		for (int i=1;i<=n;i++)
		{
			tree[i].clear();
		}
		ans=0;
		for (int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			tree[i].push_back(p[i]);
			indegree[p[i]]++;
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
