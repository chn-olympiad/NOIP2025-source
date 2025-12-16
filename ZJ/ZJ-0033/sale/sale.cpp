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
	const int N = 605, mod = 998244353;
	struct node {
		int x, t;
	} b[N];
	LL n, m, rs, a[N], A[N], B[N], f[N], g[N];
	void add(LL &x, LL y) { x += y, (x >= mod) && (x -= mod); }
	int main() {
		cin >> n >> m, rs = 0;
		REP(i, 1, n) cin >> a[i], b[i] = {i, 1}, b[i + n] = {i, 2};
		sort(b + 1, b + 1 + n * 2, [&](node x, node y) {
			LL p = a[x.x] * y.t, q = a[y.x] * x.t;
			return (p == q ? x.t > y.t : p > q);
		});
		REP(i, 1, n * 2) {
			if (b[i].t == 1) A[b[i].x] = i;
			else B[b[i].x] = i;
		}
		b[n * 2 + 1].t = 1, mems(f, 0), mems(g, 0);
		REP(p, 1, n * 2) REP(q, p + 1, n * 2 + 1) {
			if (b[p].t != 1 || b[q].t != 1) continue;
			int tt = 0;
			REP(k, p + 1, q)
				if (b[k].t == 2 && a[b[k].x] > a[b[p].x] + a[b[q].x]) tt = k;
			REP(t, p, tt - 1) {
				if (t > p && b[t].t != 2) continue;
				REP(j, 0, m) f[j] = 0;
				f[t > p ? 4 : 2] = 1;
				REP(i, 1, n) {
					if (i == b[p].x || i == b[q].x || i == b[t].x) continue;
					if (A[i] < p || A[i] > q) {
						REP(j, 0, m) add(g[j + (A[i] < p)], f[j]);
					}
					REP(j, 0, m)
						add(g[j + (B[i] <= t) * 2], f[j]);
					REP(j, 0, m) f[j] = g[j], g[j] = 0;
				}
				add(rs, f[m]);
				REP(j, 0, m) f[j] = 0;
				f[t > p ? 4 : 2] = 1;
				REP(i, 1, n) {
					if (i == b[p].x || i == b[q].x || i == b[t].x) continue;
					if (A[i] < p || A[i] > q) {
						REP(j, 0, m) add(g[j + (A[i] < p)], f[j]);
					}
					if (B[i] <= t || B[i] > tt) {
						REP(j, 0, m) add(g[j + (B[i] <= t) * 2], f[j]);
					}
					REP(j, 0, m) f[j] = g[j], g[j] = 0;
				}
				add(rs, mod - f[m]);
			}
		}
		LL w = 1;
		REP(i, 1, n) w = w * 2 % mod;
		cout << (w - rs + mod) % mod << '\n';
		return 0;
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C, T = 1; cin >> C >> T;
	while (T --) Milkcat::main();
	return 0;
}