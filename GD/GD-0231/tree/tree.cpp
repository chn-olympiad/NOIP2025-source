#include <bits/stdc++.h>

using namespace std;

#define lowbit(x) ((x) & -(x))
typedef long long ll;
typedef pair<int, int> pii;
const int N = 8e3 + 5;
const ll INF = 1e18;

template<typename T> void chk_min(T &x, T y) { x = min(x, y); }
template<typename T> void chk_max(T &x, T y) { x = max(x, y); }

int T, n, m, fa[N];

struct AdjList {
	int tot, head[N], nxt[N], to[N];
	void init() { tot = 0, fill(head + 1, head + n + 1, 0); }
	void ins(int x, int y) { to[++tot] = y, nxt[tot] = head[x], head[x] = tot; }
} R;

namespace BF {
	const int N = 18 + 5, S = (1 << 18) + 5;
	ll f[N][S], g[S], mex[S], sz[N];
	vector<int> st[N];
	void prework() {
		for (int s = 0; s < 1 << n; ++s) {
			int pc = 0;
			for (int i = 0; i < n; ++i) pc += s >> i & 1;
			st[pc].push_back(s);
			while (s >> mex[s] & 1) ++mex[s];
		}
	}
	void dfs(int x) {
		fill(f[x], f[x] + (1 << n), -INF), sz[x] = 1;
		for (int i = 0; i < n; ++i) f[x][1 << i] = 0;
		for (int i = R.head[x]; i; i = R.nxt[i]) {
			int y = R.to[i];
			dfs(y);
			fill(g, g + (1 << n), -INF);
			for (int sx = 1; sx <= sz[x]; ++sx) for (int s : st[sx])
				for (int sy = 1; sy <= sz[y]; ++sy) for(int t : st[sy])
			    	chk_max(g[s | t], f[x][s] + f[y][t]);
			sz[x] += sz[y];
			copy(g, g + (1 << n), f[x]);
		}
		for (int i = 0; i < 1 << n; ++i) f[x][i] += mex[i];
	}
	void solve() {
		prework(), dfs(1);
		ll ans = 0;
		for (int s = 0; s < 1 << n; ++s) chk_max(ans, f[1][s]);
		cout << ans << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--) {
		cin >> n >> m, R.init();
		for (int i = 2; i <= n; ++i) cin >> fa[i], R.ins(fa[i], i);
		BF::solve();
	}
	return 0;
}