#include <bits/stdc++.h>
using namespace std;
const int N=20,STA=(1<<19);
int n,m,dp[N][STA],f[STA],mex[STA],siz[N],mx;
vector<int> S[N], G[N];
void dfs(int u,int fu) {
	siz[u]=1;
	for (int v:G[u]) {
		dfs(v,u);
		for (int i=1;i<=siz[u];i++)
			for (int sta:S[i]) f[sta]=dp[u][sta],dp[u][sta]=0;
		for (int i=1;i<=siz[u];i++)
			for (int sta:S[i])
				for (int j=1;j<=siz[v];j++)
					for (int son:S[j]) dp[u][(sta|son)]=max(dp[u][(sta|son)],f[sta]+dp[v][son]);
		siz[u]+=siz[v];
	}
	for (int i=1;i<=siz[u];i++)
			for (int sta:S[i]) dp[u][sta]+=mex[sta];
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T; cin>>T;
	for (int sta=1;sta<STA;sta++) {
		bool flg=0;
		for (int i=0;i<19;i++)
			if (!((sta>>i)&1)) {flg=1; mex[sta]=i;break;}
		if (!flg) mex[sta]=19;
	}
	while (T--) {
		cin>>n>>m;
		for (int i=1;i<=n;i++) G[i].clear();
		for (int i=1;i<=n+1;i++) S[i].clear();
		for (int i=2,f;i<=n;i++) cin>>f,G[f].push_back(i);
		mx=(1<<(n+1))-1; int cnt=0;
		for (int sta=1;sta<=mx;sta++) {
			cnt=0;
			for (int i=0;i<n+1;i++) cnt+=((sta>>i)&1);
			S[cnt].push_back(sta);
		}
		for (int i=1;i<=n;i++)
			for (int sta=0;sta<=mx;sta++) dp[i][sta]=0;
		int ans=0; dfs(1,0);
		for (int i=0;i<=mx;i++) ans=max(ans,dp[1][i]);
		cout<<ans<<"\n";
	}
	return 0;
}