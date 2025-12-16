#include <bits/stdc++.h>
using namespace std;
using ll = long long;
static const size_t MAXN = 8e3 + 10;
vector<int> adj[MAXN];
int mex[MAXN], sz[MAXN], dp[MAXN];
bool dulp[MAXN];
int N, M;
bool is_leaf(int p ) { return adj[p].size() <= 1;}
void dfs_sz(int p, int fa) {
	sz[p] = 1;
	for (auto &c : adj[p]) if (c != fa)
		dfs_sz(c, p), sz[p] += sz[c];
}
void dfs(int p, int fa) {
	if (is_leaf(p) && fa) { mex[p] = 1, dp[p] = 1; return; }
//	sort(adj[p].begin(), adj[p].end(), [&](const int& a, const int& b) {
//		return sz[a] > sz[b];
//	});
	for (auto &c : adj[p]) if (c != fa) dfs(c, p);
	int u, mxsz = 0;
	for (auto &c : adj[p]) if (c != fa)
		if (mex[c] > mxsz) u = c, mxsz = mex[c];
	for (auto &c : adj[p]) if (c != fa && c != u) 
		if (dp[c] <= sz[c] + 1) mxsz += sz[c], dulp[c] = 1;
	mex[p] = mxsz + 1; dp[p] += mex[p];
	for (auto &c : adj[p]) if (c != fa && !dulp[c])
		dp[p] += dp[c];
}
void work() {
	cin >> N >> M;
	memset(mex, 0, sizeof mex);
	memset(dulp, 0, sizeof dulp);
	memset(dp, 0, sizeof dp);
	for (int i = 1; i <= N; i++) adj[i].clear();
	for (int i = 2; i <= N; i++) {
		int p; cin >> p;
		adj[i].push_back(p);
		adj[p].push_back(i);
	}
	dfs_sz(1, 0);
	dfs(1, 0);
	cout << dp[1] << "\n";
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T--) work();
	return 0;
}
