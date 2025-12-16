#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, j, k) for (int i = j; i <= k; ++i)
#define per(i, j, k) for (int i = j; i >= k; --i)
const int N = 1e5 + 10;

vector<int> g[N];
int n;
set<int> s[N];

void ins(int u, int v) {
	for (int w : s[v]) s[u].insert(w);
}
int tp[N], tot, par[N];
void dfs(int u, int fa) {
	for (int v : g[u]) dfs(v, u);
	++tot;
	tp[tot] = u;
}

int calc(set<int> p) {
	rep (i, 0, n) if (!p.count(i)) return i;
	return n + 1;
}
int ans = 0;
void solve(int i, int su) {
	if (i == n + 1) {
		ans = max(ans, su);
		return ;
	}
	int u = tp[i];
	s[u].clear();
	for (int v : g[u]) {
		ins(u, v);
	}
	rep (j, 0, n) {
		if (!s[u].count(j)) {
			s[u].insert(j);
			solve(i + 1, su + calc(s[u]));
			s[u].erase(j);
		}
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	while (T--) {
		int m;
		cin >> n >> m;
		rep (i, 1, n - 1) {
			int fa;
			cin >> fa;
			g[fa].push_back(i + 1);
		}
		dfs(1, 0);
		solve(1, 0);
		cout << ans << '\n';
		ans = tot = 0;
		rep (i, 1, n) g[i].clear(), s[i].clear(), par[i] = 0, tp[i] = 0;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
