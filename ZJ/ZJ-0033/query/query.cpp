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
	typedef unsigned long long u64;
	typedef pair<LL, LL> pii;
	const int N = 1e6 + 5;
	LL n, q, l, r, a[N], s[N], st[20][N];
	void ckmx(LL &x, LL y) { (x < y) && (x = y); }
	int main() {
		cin >> n;
		REP(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
		cin >> q;
		REP(te, 1, q) {
			u64 w = 0;
			cin >> l >> r;
			REP(i, 0, __lg(n)) REP(j, 0, n) st[i][j] = -1e18;
			REP(i, l, r) REP(j, i, n) {
				LL d = __lg(i), w = s[j] - s[j - i];
				ckmx(st[d][j - i + 1], w), ckmx(st[d][j - (1 << d) + 1], w);
			}
			DEP(i, __lg(n), 1) REP(j, 0, n - (1 << i) + 1) {
				ckmx(st[i - 1][j], st[i][j]);
				ckmx(st[i - 1][j + (1 << (i - 1))], st[i][j]);
			}
			REP(i, 1, n) w ^= (u64)st[0][i] * i;
			cout << w << '\n';
		}
		return 0;
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T = 1;
	while (T --) Milkcat::main();
	return 0;
}