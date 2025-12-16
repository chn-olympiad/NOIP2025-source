#include <bits/stdc++.h>
using namespace std;
using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;
#define csep constexpr
csep i32 inf32 = 0x3f3f3f3f;
csep i64 inf64 = 0x3f3f3f3f3f3f3f3fll;

// -------------------------------------------------------------------------------------

i32 _subtask;

csep i32 MAXN = 400;

i32 n, m;
i64 dp[MAXN][MAXN], f[2][MAXN][MAXN];

struct graph {
	i32 fir[MAXN], to[MAXN], nxt[MAXN], cec;
	inline void ade(i32 u, i32 v) {
		++cec;
		to[cec] = v;
		nxt[cec] = fir[u], fir[u] = cec;
	}
	i32 sz[MAXN];
	void setdp(i32 x) {
		if (!fir[x]) {
			sz[x] = 1;
			dp[x][0] = dp[x][1] = 1;
			return;
		}
		for (i32 i = fir[x]; i; i = nxt[i])
			setdp(to[i]);
		memset(f, 0xc0, sizeof f);
		f[1][0][0] = 0;
		for (i32 i = fir[x]; i; i = nxt[i]) {
			memcpy(f[0], f[1], sizeof f[1]);
			memset(f[1], 0xc0, sizeof f[1]);
			i32 t = to[i];
			// cerr << sz[x] << ' ' << sz[t] << endl;
			assert(sz[x] + sz[t] <= n);
			for (i32 m1 = 0; m1 <= sz[x] + 1; ++m1) {
				for (i32 sp = 0; sp <= sz[x] + 1; ++sp) {
					// leave a interval
					f[1][m1][sp + sz[t]] = max(f[1][m1][sp + sz[t]], f[0][m1][sp]);
					// contribute to mex
					for (i32 m2 = 0; m2 <= sz[t] + 1; ++m2)
						f[1][max(m1, m2)][sp] = max(f[1][max(m1, m2)][sp], f[0][m1][sp] + dp[t][m2]);
				}
			}
			sz[x] += sz[t];
			// cerr << "after " << x << "-" << t << " : \n";
			// for (i32 m1 = 0; m1 <= sz[x] + 1; ++m1)
			// 	for (i32 sp = 0; sp <= sz[x]; ++sp)
			// 		cerr << m1 << ' ' << sp << ' ' << f[1][m1][sp] << endl;
		}
		++sz[x];
		for (i32 m1 = 0; m1 <= sz[x] + 1; ++m1)
			for (i32 sp = 0; m1 + sp <= sz[x]; ++sp)
				dp[x][m1 + sp + 1] = max(dp[x][m1 + sp + 1], f[1][m1][sp] + m1 + sp + 1);
		// for (i32 i = 0; i <= sz[x] + 1; ++i)
		// 	cerr << "dp[" << x << "][" << i << "]=" << dp[x][i] << endl;
		for (i32 i = sz[x]; i >= 0; --i)
			dp[x][i] = max(dp[x][i], dp[x][i + 1]);
		// for (i32 i = 0; i <= sz[x] + 1; ++i)
		// 	cerr << "dp[" << x << "][" << i << "]=" << dp[x][i] << endl;
	}
	inline void clear() {
		for (i32 i = 1; i <= n; ++i)
			fir[i] = sz[i] = 0;
		for (i32 i = 1; i <= cec; ++i)
			to[i] = nxt[i] = 0;
		cec=  0;
	}
} g;

void init() {g.clear();}
int mian() {
	cin >> n >> m;
	for (i32 i = 2; i <= n; ++i) {
		i32 pr;
		cin >> pr;
		g.ade(pr, i);
	}
	memset(dp, 0xc0, sizeof dp);
	g.setdp(1);
	i64 ans = 0;
	for (i32 i = 0; i < n; ++i)
		ans = max(ans, dp[1][i]);
	cout << ans << '\n';
	return 0;
}

int main() {
	 freopen("tree.in", "r", stdin);
	 freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	i32 T;
	cin >>  T;
	while (T--)
		init(), mian();
	fflush(stdout);
	return 0;
}
