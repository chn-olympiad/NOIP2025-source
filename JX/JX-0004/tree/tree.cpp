#include<bits/stdc++.h>
using namespace std;
#define int long long

int f[14][1 << 13], g[1 << 13];
vector<int> G[14];

int lowbit(int x) { return x & (-x); }
int n;

void dfs(int u, int fa) {
	for(int j = 0; j < n; j++) f[u][1 << j] = 0;
	// f[u][0] = 0;
	for(auto v : G[u]) {
		if(v == fa) continue;
		dfs(v, u);
		for(int j = 0; j < (1 << n); j++)
			g[j] = f[u][j], f[u][j] = -0x3f3f3f3f3f3f3f3f;
		for(int j = 0; j < (1 << n); j++)
			for(int k = 0; k < (1 << n); k++)
				f[u][j | k] = max(f[u][j | k], g[j] + f[v][k]);
	}
	for(int j = 0; j < (1 << n); j++)
		if(f[u][j] != -0x3f3f3f3f3f3f3f3f) f[u][j] += __lg(lowbit(~j));
}

void solve() {
	memset(f, -0x3f, sizeof(f));
	int m; cin >> n >> m;
	for(int i = 1; i <= n; i++) G[i].clear();
	for(int i = 2; i <= n; i++) {
		int p; cin >> p; G[p].push_back(i);
	}
	dfs(1, 0);
	cout << *max_element(f[1], f[1] + (1 << n)) << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = 1;
	cin >> t;
	while(t--) {
		solve();
	}
	return 0;
}