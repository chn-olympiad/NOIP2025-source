#include <bits/stdc++.h>
#define REP(i, l, r) for (int i = (l); i <= (r); i ++)
#define DEP(i, r, l) for (int i = (r); i >= (l); i --)
#define CUP(i, l, r) for (int i = (l); i < (r); i ++)
#define fi first
#define se second
#define mems(a, v) memset((a), (v), sizeof(a))
#define memc(a, b) memcpy((a), (b), sizeof(a))
#define pb emplace_back
#define SZ(x) (int)((x).size())
#define ALL(x) (x).begin(), (x).end()
using namespace std;
namespace Milkcat {
	typedef long long LL;
	typedef pair<LL, LL> pii;
	const int N = 365;
	LL n, m, x, rs, sz[N], f[N][N][N], g[N][N];
	vector<int> G[N];
	void ckmx(LL &x, LL y) { (x < y) && (x = y); }
	void dfs(int x) {
		mems(f[x], 0x8f), f[x][0][1] = 0, sz[x] = 1;
		for (int y : G[x]) {
			dfs(y), mems(g, 0x8f);
			REP(i, 0, sz[x]) REP(p, 0, sz[x]) {
				if (f[x][i][p] < 0) continue;
				REP(j, 0, sz[y]) REP(q, 0, sz[y]) {
					if (f[y][j][q] < 0) continue;
					ckmx(g[max(i, j)][p + q], f[x][i][p] + f[y][j][q]);
				}
			}
			memc(f[x], g), sz[x] += sz[y];
		}
		REP(i, 0, sz[x]) REP(j, 1, sz[x])
			ckmx(f[x][i + 1][j - 1], f[x][i][j]);
		REP(i, 0, sz[x]) REP(j, 0, sz[x])
			f[x][i][j] += i;
	}
	int main() {
		cin >> n >> m;
		REP(i, 2, n) cin >> x, G[x].pb(i);
		dfs(1), rs = -1e18;
		REP(i, 0, n) ckmx(rs, f[1][i][0]);
		cout << rs << '\n';
		REP(i, 1, n) G[i].clear();
		return 0;
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T = 1; cin >> T;
	while (T --) Milkcat::main();
	return 0;
}