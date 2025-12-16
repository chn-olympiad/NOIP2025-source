#include <bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int, int>
#define mkp make_pair<int, int>
#define fi first
#define se second
#define vi vector<int>
#define eb emplace_back
#define pb push_back
#define inf (1e9)
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
inline void smax(int &a, int b) { a = max(a, b); }
inline void smin(int &a, int b) { a = min(a, b); }

const int N = 4e3 + 7;
int t, n, m, fa[N], dep[N], sz[N];
vector<int> E[N];

inline void dfs(int x) {
	sz[x] = 1;
	for (auto to : E[x]) if (to != fa[x]) {
		dep[to] = dep[x] + 1;
		dfs(to);
		sz[x] += sz[to];
	}
}
inline void Solve() {
	cin >> n >> m;
	rep(i, 1, n) E[i].clear();
	memset(dep, 0, sizeof dep);
	memset(sz, 0, sizeof sz);
	if (m == 2) {
		rep(i, 2, n) cin >> fa[i], E[fa[i]].eb(i);
		dep[1] = 0, dfs(1);
		int maxn = 0, ans = 0;
		for (auto to : E[1]) {
			int val = sz[to] + 1;
			ans += val, smax(maxn, val);
		}
		ans += maxn;
		cout << ans << '\n';
	}
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	cin >> t;
	while (t--) Solve();

	return 0;
}