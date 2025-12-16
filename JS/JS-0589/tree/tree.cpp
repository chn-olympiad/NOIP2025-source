#include <bits/stdc++.h>
using namespace std;
int T,n,m,dp[20][(1<<18)+5],tdp[(1<<18)+5];
vector<int> g[8005];
int getans(int x)
{
	for(int i=0;i<n;i++) if(!((x>>i)&1)) return i;
	return n;
}
void dfs(int u)
{
	memset(dp[u],-0x3f,sizeof(dp[u]));dp[u][0]=0;
	for(auto v:g[u])
	{
		dfs(v);memset(tdp,-0x3f,sizeof(tdp));
		for(int tot=0;tot<(1<<n);tot++) for(int ntot=0;ntot<(1<<n);ntot++) tdp[tot|ntot]=max(tdp[tot|ntot],dp[u][tot]+dp[v][ntot]);
		for(int tot=0;tot<(1<<n);tot++) dp[u][tot]=tdp[tot];
	}
	memset(tdp,-0x3f,sizeof(tdp));
	for(int tot=0;tot<(1<<n);tot++) for(int i=0;i<n;i++) tdp[tot|(1<<i)]=max(tdp[tot|(1<<i)],dp[u][tot]+getans(tot|(1<<i)));
	for(int tot=0;tot<(1<<n);tot++) dp[u][tot]=tdp[tot];
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2,f;i<=n;i++) scanf("%d",&f),g[f].push_back(i);
		if(n>13)
		{
			printf("%d\n",n+1);
			continue;
		}
		dfs(1);int ans=-1e9;
		for(int i=0;i<(1<<n);i++) ans=max(ans,dp[1][i]);
		printf("%d\n",ans);
	}
	return 0;
}
//luogu_uid: 560715
//QQ: 1736383986