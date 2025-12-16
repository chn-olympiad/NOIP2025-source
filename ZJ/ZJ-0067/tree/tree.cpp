// tree.cpp
#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
inline void chkmax(int &x,int y)
{
	x=max(x,y);
}
inline int lb(int x)
{
	return __lg(x&(-x));
}
vector<int> G[20];
int n,dp[20][(1<<18)+5],nxt[(1<<18)+5];
void dfs(int u)
{
	for(int v:G[u]) dfs(v);
	for(int st=0;st<(1<<n);st++) dp[u][st]=-inf;
	for(int i=0;i<n;i++) dp[u][1<<i]=0;
	for(int v:G[u])
	{
		for(int st=0;st<(1<<n);st++) nxt[st]=-inf;
		for(int st=0;st<(1<<n);st++)
			for(int stt=0;stt<(1<<n);stt++)
				chkmax(nxt[st|stt],dp[u][st]+dp[v][stt]);
		for(int st=0;st<(1<<n);st++) dp[u][st]=nxt[st];
	}
	for(int st=0;st<(1<<n);st++) dp[u][st]+=lb(~st);
//	cout<<u<<":";
//	for(int st=0;st<(1<<n);st++) cout<<dp[u][st]<<" ";
//	cout<<"\n";
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int tc;cin>>tc;
	while(tc--)
	{
		int m,ans=0;
		cin>>n>>m;
		for(int i=2,x;i<=n;i++) cin>>x,G[x].push_back(i);
		dfs(1);
		for(int st=0;st<(1<<n);st++) chkmax(ans,dp[1][st]);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) G[i].clear();
	}
}

/*
1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3
*/
