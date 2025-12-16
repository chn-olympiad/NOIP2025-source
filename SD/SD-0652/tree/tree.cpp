#include<bits/stdc++.h>
using namespace std;
const int N=1e4+100;
int t,n,m,p[N],val[N],cnt[20][20],res,ans;
vector<int>g[N];
void dfs2(int u)
{
	cnt[u][val[u]]=1;
	for(auto v:g[u])
	{
	//	printf("%d\n",v);
		dfs2(v);
		for(int i=0;i<=n;i++) 
			cnt[u][i]+=cnt[v][i];
	}
	for(int i=0;i<=n;i++)
		if(!cnt[u][i]) 
		{
			res+=i;
			break;
		}
}
void dfs(int u)
{
	if(u>n)
	{
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				cnt[i][j]=0;
		res=0;
		dfs2(1);
		ans=max(ans,res);
		return; 
	}
	for(int i=0;i<=n;i++)
	{
		val[u]=i;
		dfs(u+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		res=0,ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			g[i].clear();
			for(int j=0;j<=n;j++) cnt[i][j]=0;
		}
		for(int i=2;i<=n;i++) 
		{
			scanf("%d",&p[i]);
			g[p[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}

	return 0;
}



