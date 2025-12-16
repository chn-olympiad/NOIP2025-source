#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 100;

int n, m, fa[N];
int f[N][N], sz[N], g[N][N], tmp[N][N];
vector<int> adj[N];

// g 的第一维，tmp 

void dfs(int u) {
	// f[u][i]: u 取值 i，它的子树内取遍 0~i-1
	sz[u] = 1;
	
	if (adj[u].size() == 0) {
		f[u][0] = 1;
		return;
	}
	
	int mx = 0;
	for (int v : adj[u]) dfs(v);
	
	memset(g, -0x3f, sizeof g);
	g[-1 + 1][0] = 0;
//		if (u == 2) {
//			cout << g[0 + 1][0] << ' ' << g[0 + 1][1] << ' ' << g[0 + 1][2] << '\n';
//		}
	for (int v : adj[u]) {
		sz[u] += sz[v];
		mx = max(mx, sz[v]);
		
//		if (u == 2) {
//			cout << g[-1 + 1][0] << ' ' << g[-1 + 1][1] << ' ' << g[-1 + 1][2] << '\n';
//		}
		for (int k = 0; k <= n; ++ k ) 
			for (int i = -1; i <= n; ++ i ) tmp[i + 1][k] = g[i + 1][k], g[i + 1][k] = -1e9;
		
		for (int k = 0; k <= sz[u]; ++ k ) {
			for (int i = 0; i <= sz[v]; ++ i ) {
				for (int j = -1; j <= i; ++ j ) g[i + 1][k] = max(g[i + 1][k], tmp[j + 1][k + 1] + f[v][i]);
				for (int j = i + 1; j <= n; ++ j ) g[j + 1][k] = max(g[j + 1][k], tmp[j + 1][k + 1] + f[v][i]);
			}
		}
//		if (u == 2) {
//			cout << g[0 + 1][0] << ' ' << g[0 + 1][1] << ' ' << g[0 + 1][2] << '\n';
//		}
		
		for (int i = -1; i <= sz[u]; ++ i ) {
			for (int j = sz[u]; j >= sz[v]; -- j ) g[i + 1][j] = max(g[i + 1][j], tmp[i + 1][j - sz[v]]);
		}
		
		
	}
	
//	cout << u << " : ";
//	for (int i = -1; i <= n; ++ i )
//		for (int j = 0; j <= n; ++ j )
//		cout << "====| " << i << ' ' << j << " : " << g[i + 1][j] << '\n'; 
	
	for (int i = 0; i <= sz[u]; ++ i ) {
		for (int j = -1; j < i; ++ j ) {
			for (int k = max(0ll, i - j - 1); k <= sz[u]; ++ k ) {
//				if (u == 2 && i == 3) {
//					cout << "===| " << j << ' ' << k << " : " << g[j + 1][k] << '\n';
//				}
				f[u][i] = max(f[u][i], g[j + 1][k] + i + 1);
			}
		}
	}
}

namespace BF {
int f[14][1 << 14], tmp[1 << 14];
int mex[1 << 14];
void dfs(int u) {
	if (adj[u].empty()) {
		for (int i = 0; i <= n; ++ i ) f[u][1 << i] = i == 0;
		return;
	}
	f[u][0] = 0;
	// f[u][s] u 的子树内，s 中的数都出现过至少一次
	for (int v : adj[u]) {
		dfs(v);
		for (int s = 0; s < 1 << n + 1; ++ s ) tmp[s] = f[u][s], f[u][s] = -1e9;
		for (int s = 0; s < 1 << n + 1; ++ s ) if (tmp[s] >= 0)
			for (int t = 0; t < 1 << n + 1; ++ t )
				f[u][s | t] = max(f[u][s | t], tmp[s] + f[v][t]);
	}
	for (int s = 0; s < 1 << n + 1; ++ s ) tmp[s] = f[u][s], f[u][s] = -1e9;
	for (int s = 0; s < 1 << n + 1; ++ s )
		for (int i = 0; i <= n; ++ i ) {
			f[u][s | (1 << i)] = max(f[u][s | (1 << i)], tmp[s] + mex[s | (1 << i)]);
		}
}
int mian() {
	for (int s = 0; s < 1 << 14; ++ s ) {
		for (int i = 0; i <= 14; ++ i )
			if ((s >> i & 1) == 0) {
				mex[s] = i;
				break;
			}
	}
	memset(f, -0x3f, sizeof f);
	dfs(1);
	int res = -1e9;
	for (int s = 0; s < 1 << n + 1; ++ s ) res = max(res, f[1][s]);
	return res;
}
}

int solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++ i ) adj[i].clear();
	
	for (int i = 2; i <= n; ++ i ) {
		cin >> fa[i];
		adj[fa[i]].push_back(i); 
	}
	
	if (n <= 13) return BF::mian();
	
	memset(f, -0x3f, sizeof f);
	dfs(1);
	
	
	return *max_element(f[1] + 1, f[1] + n + 1);
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	int T;
	cin >> T;
	while (T -- ) cout << solve() << '\n';
	return 0;
}
