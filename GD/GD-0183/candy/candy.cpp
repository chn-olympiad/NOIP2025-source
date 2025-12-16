#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0), cout.tie(0), cerr.tie(0); \
if (*#s) freopen(#s ".in", "r", stdin); \
if (*#s) freopen(#s ".out", "w", stdout); \
//
#include <bits/stdc++.h>
#define chkmax(x, y) ((x)=max((x),(y)))
#define chkmin(x, y) ((x)=min((x),(y)))
using namespace std;
using intl = long long;
const intl N = 100000, inf = 0x3f3f3f3f3f3f3f3f;
int n, idx[N + 10];
intl m, a[N + 10], b[N + 10];
int main() { ffopen(candy);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	iota(idx + 1, idx + 1 + n, 1);
	sort(idx + 1, idx + 1 + n, [&](int i, int j) {
		if (a[i] + b[i] == a[j] + b[j]) return a[i] < a[j];
		return a[i] + b[i] < a[j] + b[j];
	} );
	intl dlt = m / (a[idx[1]] + b[idx[1]]), cnt = 0;
	m -= dlt * (a[idx[1]] + b[idx[1]]), cnt += dlt << 1;
	intl ans = cnt, val[2] = {a[idx[1]], b[idx[1]]}, rst = cnt;
	sort(idx + 1, idx + 1 + n, [&](int i, int j) { return a[i] < a[j]; } );
	for (int ii = 1, cur = 1; ii <= n && rst; ii++) {
		int i = idx[ii];
		while (rst && m < a[i]) {
			m += val[cur], --cnt, --rst;
			cur ^= 1;
		}
		if (m >= a[i]) m -= a[i], ++cnt;
		chkmax(ans, cnt);
	}
	cout << ans << '\n';
	return 0;
}
