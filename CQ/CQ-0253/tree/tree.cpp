#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define lb(x) (x&-x)

namespace qazabcdef1111 {
using namespace std;
using i64 = long long;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
void chmax (int &x, int c) { x = max(x, c); }
void chmin (int &x, int c) { x = min(x, c); }

const int maxn = 8e3 + 10, mod = 998244353;
int N, K, d[maxn], fa[maxn];
vector<int> g[maxn], dg[maxn], q[maxn];
void dfs (int u) { for (auto v : g[u]) fa[v] = u, d[v] = d[u] + 1, dfs (v); }
int now[maxn], res[maxn];

void solve() {
	cin >> N >> K;
	L (i, 1, N) dg[i].clear(), g[i].clear(), now[i] = res[i] = 0;
	L (i, 2, N) { int x; cin >> x, g[x].push_back(i); }
	dfs (1);
	L (i, 1, N) { dg[d[i]].push_back(i); }
	R (i, K, 1) {
		L (i, 1, N) { q[i].clear(); }
		for (auto x : dg[i]) { q[fa[x]].push_back(x); }
		L (i, 1, N) if (q[i].size()) {
vector<pii> G; G.clear();
			for (auto x : q[i]) { G.push_back({res[x], x}); }
			sort (G.begin(), G.end());
			int lst = -1;
//			cout << "qi: " << i << ' ' << q[i].size() << ' ' << G.size() << '\n';
			for (auto [x, id] : G) { now[id] = max(lst + 1, res[id]), lst = now[id]; }
//			for (auto [x, id]: G) {
//				cout << "fff: " << x << ' ' << now[x] << '\n';
//			}
		}
		if (i == K) {
			for (auto x : dg[i]) { if (now[x] == 0) res[x] = 1; }
		}
		for (auto t : dg[i]) {
			if (g[t].size() == 0) {
				if (now[t] == 0) {
					res[t] = 1;
				}
			}
		}
		L (i, 1, N) if(q[i].size()) {
			int t = 0;
			for (auto x : q[i]) { t = max(t, now[x]); }
			res[i] = t + 1;
//			cout << "bl: " << i << ' ' << res[i] << '\n';
		}
	}
	ll ans = 0;
//	L (i, 1, N) { cout << now[i] << " \n"[i == N]; }
//	L (i, 1, N) { cout << res[i] << " \n"[i == N]; }
	L (i, 1, N) ans += res[i];
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> T;
	while (T--) solve();
	return 0;
}
} signed main() {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	return qazabcdef1111::main();
}
