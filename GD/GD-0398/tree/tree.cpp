#include<bits/stdc++.h>
using namespace std;
constexpr int N=1e4+10;
int fa[N],n,m;
vector<int>e[N];
int sz[N],dep[N],mxdep[N],mxsz[N],ans=0;
void dfs(int u) {
	sz[u] = 1;

	mxdep[u]=dep[u];
	
	for (int v : e[u]) {
		dep[v] = dep[u] + 1;
		dfs(v);
		sz[u] += sz[v];
		mxdep[u] = max(mxdep[u],mxdep[v]);
		mxsz[u] = max(mxsz[v] + 1,mxsz[u]);
	}
	if (e[u].size() == 0) {
		return ;
	}
	if (mxdep[u] - dep[u] == 1) {
		ans += sz[u] + 1;
		mxsz[u] = sz[u];
	}
	else {
		ans += mxsz[u];
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	int T; cin>>T;
	while(T--) {
		memset(mxsz,0,sizeof mxsz);
		memset(mxdep,0,sizeof mxdep);
		// memset(mxsz,0,sizeof mxsz);
		// memset(mxsz,0,sizeof mxsz);
		for (int i=1;i<=n;i++) e[i].clear();
		cin>>n>>m;
		for (int i=2,x;i<=n;i++) {
			cin>>x;
			e[x].push_back(i);
		}
		if (e[1].size() == n-1) {
			cout << 1 + n + 1 << '\n';
		}
		else {
			ans = 0;
			dfs(1);
			cout << ans << '\n';
		}
	}
	return 0;
}