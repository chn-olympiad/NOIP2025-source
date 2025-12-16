#include <algorithm>
#include <iostream>

const int N = 8007;
typedef long long i64;

int n, fa[N];

std::basic_string<int> g[N];
int stat[N], v[N], res;
void dfs(int u) {
	stat[u] = 1 << v[u];
	for(int& v: g[u]) {
		dfs(v);
		stat[u] |= stat[v];
	}
	int mex = 0;
	while(stat[u] >> mex & 1) ++mex;
	res += mex;
}

int ans;
void check() {
	res = 0;
	dfs(1);
	ans = std::max(ans, res);
}

void bfs(int i) {
	if(i == n + 1) return check();
	for(int j = 0; j < n; ++j) {
		v[i] = j; bfs(i + 1);
	}
}

inline void solve() {
	std::cin >> n; g[1].clear();
	for(int i = 1; i <= n; ++i) {
		g[i].clear();
		std::cin >> fa[i];
		g[fa[i]] += i;
	}
	ans = 0;
	bfs(1);	
	std::cout << ans << "\n";
}

int main() {
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	int t; std::cin >> t; while(t--) solve();
}
