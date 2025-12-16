#include<bits/stdc++.h>
using namespace std;
const int N=20,M=(1<<N)+5;
int T,n,m,f[N][M],gx[M],g[M],cnt1[M],sz[N];
vector<int> e[N];

void dfs(int x)
{
	sz[x]=1;
	for(int i=0;i<(int)e[x].size();i++)
	{
		int y=e[x][i];
		dfs(y);
		sz[x]+=sz[y];
	}
	for(int i=0;i<(int)e[x].size();i++)
	{
		int cnt=0;
		for(int st1=0;st1<(1<<n);st1++)
		{
			if(cnt1[st1]>cnt) continue;
			for(int st2=0;st2<(1<<n);st2++)
			{
				if(cnt1[st2]>sz[e[x][i]]) continue;
				g[(st1|st2)]=max(g[(st1|st2)],f[x][st1]+f[e[x][i]][st2]);
			}
		}
		for(int st=0;st<(1<<n);st++)
			f[x][st]=g[st],g[st]=0;
		cnt+=sz[e[x][i]];
	}
	for(int st=0;st<(1<<n);st++)
	{
		if(cnt1[st]>sz[x]-1) continue;
		for(int j=0;j<n;j++)
			g[(st|(1<<j))]=max(g[(st|(1<<j))],f[x][st]+gx[st|(1<<j)]);
	}
	for(int i=0;i<(1<<n);i++)
		f[x][i]=g[i],g[i]=0;
	return ;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int st=0;st<M;st++)
	{
		int i=0;
		while((st&(1<<i)) and (1<<i)<=st) i++;
		gx[st]=i;
		i=0;
		while((1<<i)<=st) cnt1[st]+=((st&(1<<i))!=0),i++;
	}
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			e[x].push_back(i);
		}
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		dfs(1);
		int ans=0;
		for(int i=0;i<(1<<n);i++)
			ans=max(ans,f[1][i]);
		printf("%d\n",ans);
	}
	return 0;
}
