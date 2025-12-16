#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio (0), cin.tie (0), cout.tie (0)
#define res register int
#define rep(i, l, r) for (res i = (l); i <= (r); ++ i)
#define drep(i, l, r) for (res i = (r); i >= (l); -- i)
#define _tm clock() * 1.0 / CLOCKS_PER_SEC
#define iv inline void
#define pb push_back
using ll = long long; using ull = unsigned long long;
using namespace std;
bool _bg;
const int N = 10005, P = 998244353; const ll inf = 1e18;
template <typename T> iv cmin (T &x, T y) { x = x < y ? x : y; }
template <typename T> iv cmax (T &x, T y) { x = x > y ? x : y; }
iv inc (int &x, int y) { x = x + y >= P ? x + y - P : x + y; }
iv dec (int &x, int y) { x = x - y < 0 ? x - y + P : x - y; }
int ksm (int x, int y) {
	int t = 1;
	for (; y; x = (ll)x * x % P, y >>= 1) if (y & 1) t = (ll)t * x % P;
	return t;
}
int C[N][N];
iv init (int n) {
	C[0][0] = 1;
	rep(i, 1, n) rep(j, 0, i) C[i][j] = j ? (C[i - 1][j - 1] + C[i - 1][j]) % P : 1;
}
int n, m, a[N], ans, t;
iv calc (int x) {
	int t = 0, st = 1, s1 = 0, s2 = 0, ttt = x + 1;
	rep(i, x + 1, n) s1 ++;
	rep(i, 1, n) if (a[i] > a[x] && a[i] / 2 < a[x]) {
		while (t < n && a[t + 1] <= a[i] / 2 && a[t + 1] + a[x] < a[i]) t ++, st = (ll)st * 2 % P;
		int ret = st, tt = 0;
		while (ttt <= n && !(a[ttt] / 2 > a[i] / 2 || a[ttt] / 2 == a[i] / 2 && ttt > i)) s1 --, s2 ++, ttt ++;
		if (i >= x + 1) s2 --;
//		int s1 = 0, s2 = 0;
//		rep(j, x + 1, n) {
//			if (a[j] / 2 > a[i] / 2 || a[j] / 2 == a[i] / 2 && j > i) s1 ++; else s2 ++;
//		}
//		if (i >= x + 1) s2 --;
//		rep(j, x + 1, n) if (j != i) {
//			if (a[j] / 2 > a[i] / 2 || a[j] / 2 == a[i] / 2 && j > i) s1 ++; else s2 ++;
//		}
//		rep(j, max(0, m - 2 - s1 - s2), min(s1, m - 2 - s1))
//			inc(tt, (ll)C[s1][j] * C[s2][m - 2 - (s1 + j)] % P);
		if (m - 2 - s1 >= 0) inc(tt, C[s1 + s2][m - 2 - s1]);
		dec(ans, (ll)ret * tt % P);
		if (i >= x + 1) s2 ++;
	}
}
//fc sale10.ans sale.out
iv solve () {
	cin >> n >> m; ans = ksm (2, n);
	rep(i, 1, n) cin >> a[i]; sort (a + 1, a + 1 + n);
	rep(i, 1, n) calc (i);
	cout << ans << '\n';
}
bool _ed;
signed main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	FASTIO;
	init (N - 5);
	int SUB; cin >> SUB;
	int T; cin >> T;
	while (T --) solve ();
	cerr << "\nTime: " << _tm << "s\n";
	cerr << "Memory: " << (&_bg - &_ed) / 1024.0 / 1024 << "MB\n";
	return 0;
}
/*
0 1
3 2
1 3 5

*/
