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
const int N = 100005; const ll inf = 1e18;
template <typename T> iv cmin (T &x, T y) { x = x < y ? x : y; }
template <typename T> iv cmax (T &x, T y) { x = x > y ? x : y; }
int n, p[N];
ll m, a[N], b[N], c[N], ans, h = inf, sm;
iv solve () {
	cin >> n >> m;
	rep(i, 1, n) cin >> a[i] >> b[i], p[i] = i;
	sort (p + 1, p + 1 + n, [&] (int i, int j) { return a[i] + b[i] < a[j] + b[j]; });
	int t = a[p[1]] + b[p[1]];
	sort (p + 1, p + 1 + n, [&] (int i, int j) { return a[i] < a[j]; });
	ans = m / t * 2;
	rep(i, 1, n) sm += a[p[i]], cmax(ans, i + (m - sm) / t * 2); 
	cout << ans << '\n';
}
bool _ed;
signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	FASTIO;
	int T = 1; //cin >> T;
	while (T --) solve ();
	cerr << "\nTime: " << _tm << "s\n";
	cerr << "Memory: " << (&_bg - &_ed) / 1024.0 / 1024 << "MB\n";
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
