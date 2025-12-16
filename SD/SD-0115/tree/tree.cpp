#include<bits/stdc++.h>
namespace whaleL {
using namespace std;
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define pbk push_back
#define re return
#define con continue
#define brk break
#define il inline
#define gn (cout << "\n", 0)
#define fo(i, j, n) for(int i = (j); i <= (n); i ++)
#define fu(i, j, n) for(int i = (j); i < (n); i ++)
#define fr(i, j, n) for(int i = (j); i >= (n); i --)
#define f(i, n) fo(i, 1, n)
#define u(i, n) fu(i, 0, n)
#define r(i, n) fr(i, n, 1)
#define sml(a, b) (a = min(a, b))
#define big(a, b) (a = max(a, b))
il void P() {cerr << '\n';}
template<typename m, typename...ms>
void P(m x,ms...y) {
	cerr << x << " ", P(y...);
}
#ifdef _MJawa_
#define p(x...) cerr<<"["#x"] Line " << __LINE__ << " : ", P(x);
#define g(...) do{x;}while(false);
#else
#define p(...) 0
#define g(...)
#endif
#ifdef DISFILE
#define file(...)
#else
#define file(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#endif
}using namespace whaleL;
#define int ll
const int N = 2e5 + 233;

vector<int> e[N];
int sz[N], fa[N];
int n, m;

il void SOLVE2() {
	fo(i, 2, n) cin >> fa[i], sz[fa[i]] ++;
	fa[1] = 0;
	sz[1] ++;
	int ans = 0, ma = 0;
	f(i, n) {
		if (fa[i] == 1) {
			if (sz[i] == 0) {
				big(ma, 2ll);
				ans ++;
				con;
			}
			sz[i] ++;
			ans += sz[i] + 1;
			big(ma, sz[i] + 1);
			p(sz[i] + 1);
		}
	}
	f(i, n) sz[i] = 0;
	p(ma);
	cout << ans + ma, gn;
}

int df[N], nf[N], dn;
int w[N], sss;

il int dfs(int u) {
	df[u] = ++ dn, nf[dn] = u;
	sz[u] = 1;
	int res = 0, k = 0;
	for (int v : e[u]) {
		res += dfs(v);
		sz[u] += sz[v];
	}
	fo(j, 0, n) {
		fo(i, df[u], df[u] + sz[u] - 1) {
			if (w[nf[i]] == j) {
				goto END;
			}
		}
		k = j;
		brk;
		END:;
	}
	res += k;
	re res;
}

il void slv(int u) {
	if (u == n + 1) {
		big(sss, dfs(1));
		f(i, n) sz[i] = 0;
		dn = 0;
	}
	u(i, n) {
		w[u] = i;
		slv(u + 1);
	}
}

il void SOLVE() {
	fo(i, 2, n) cin >> fa[i], e[fa[i]].emb(i);
	slv(1);
	cout << sss, gn;
	f(i, n) {
		e[i].clear();
	}
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	file(tree);
	int T; cin >> T;
	while (T --) {
		sss = 0;
		cin >> n >> m;
		if (m == 2)
			SOLVE2();
		else SOLVE();
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

