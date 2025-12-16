#include <bits/stdc++.h>
#define REP(i, l, r) for (int i = (l); i <= (r); i ++)
#define DEP(i, r, l) for (int i = (r); i >= (l); i --)
#define CUP(i, l, r) for (int i = (l); i < (r); i ++)
#define fi first
#define se second
#define mems(a, v) memset((a), (v), sizeof(a))
#define memc(a, b) memset((a), (b), sizeof(a))
#define pb emplace_back
#define SZ(x) (int)((x).size())
#define ALL(x) (x).begin(), (x).end()
using namespace std;
namespace Milkcat {
	typedef long long LL;
	typedef pair<LL, LL> pii;
	const int N = 1e6 + 5;
    LL n, m, p, rs, a[N], b[N];
	int main() {
        cin >> n >> m, p = 1e18;
        REP(i, 1, n)
            cin >> a[i] >> b[i], p = min(p, a[i] + b[i]);
        sort(a + 1, a + 1 + n);
        REP(i, 0, n) {
            if (i > 0) m -= a[i];
            if (m < 0) break;
            rs = max(rs, m / p * 2 + i);
        }
        cout << rs << '\n';
		return 0;
	}
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T = 1;
	while (T --) Milkcat::main();
	return 0;
}