#include<bits/stdc++.h>
using namespace std;

int pw[15],n,m;
vector<int> e[15];
int f[15];
void dfs(int u)
{
	for (int j=0;j<e[u].size();j++)
	{
		int v=e[u][j];
		dfs(v);
		f[u]|=f[v];
	}
	f[u]|=(1<<pw[u]);
}
int ans=0;
void dfspw(int st)
{
	if (st==n+1)
	{
		int res=0;
		for (int i=1;i<=n;i++)
		{
			f[i]=0;
		}
		dfs(1);
		for (int i=1;i<=n;i++)
		{
//			cout<<pw[i]<<" ";
			for (int j=0;j<n;j++)
			{
				if (((1<<j)&f[i])==0)
				{
					res+=j;
					break;
				}
			}
		}
//		cout<<" : "<<ans<<endl;
		ans=max(ans,res);
		return ;
	}
	for (int i=0;i<n;i++)
	{
		pw[st]=i;
		dfspw(st+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while (T--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for (int i=2;i<=n;i++)
		{
			int t1;
			scanf("%d",&t1);
			e[t1].push_back(i);
		}
		ans=0;
		dfspw(1);
		printf("%d\n",ans);
	}
	return 0;
}

