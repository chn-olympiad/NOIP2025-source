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
const int N = 50005, P = 998244353; const ll inf = 1e18;
template <typename T> iv cmin (T &x, T y) { x = x < y ? x : y; }
template <typename T> iv cmax (T &x, T y) { x = x > y ? x : y; }
iv inc (int &x, int y) { x = x + y >= P ? x + y - P : x + y; }
iv dec (int &x, int y) { x = x - y < 0 ? x - y + P : x - y; }
int n, m; ll a[N], s[N], p[N];
struct SGT {
	#define ls (p << 1)
	#define rs (p << 1 | 1)
	#define mid (l + r >> 1)
	ll c[N << 2], tag[N << 2];
	iv clear () {
		rep(i, 0, n << 2) c[i] = -inf, tag[i] = -inf;
	}
	iv Up (int p) {
		c[p] = max (c[ls], c[rs]);
	}
	iv upd (int p, ll x) {
		cmax(c[p], x);
		cmax(tag[p], x);
	}
	iv Down (int p) {
		if (tag[p] != -inf) {
			upd (ls, tag[p]);
			upd (rs, tag[p]);
			tag[p] = -inf;
		}
	}
	void add (int sl, int sr, ll x, int p = 1, int l = 1, int r = n) {
		if (sr < l || r < sl) return ;
		if (sl <= l && r <= sr) return upd (p, x);
		Down (p);
		add (sl, sr, x, ls, l, mid);
		add (sl, sr, x, rs, mid + 1, r);
		Up (p);
	}
	int get (int x, int p = 1, int l = 1, int r = n) {
		if (l == r) return c[p];
		Down (p);
		return x <= mid ? get (x, ls, l, mid) : get (x, rs, mid + 1, r);
	}
} S;
iv calc (int L, int R) {
	S.clear ();
	rep(i, 1, n) p[i] = -inf; ull ret = 0;
	rep(l, 1, n) rep(r, L + l - 1, min (n, R + l - 1)) {
//		rep(i, l, r) cmax(p[i], s[r] - s[l - 1]);
		S.add(l, r, s[r] - s[l - 1]); 
	}
//	rep(i, 1, n) rep(l, 1, i) rep(j, max (L, i + 1 - l), R)
//		cmax(p[i], s[l + j - 1] - s[l - 1]);
//	rep(i, 1, n) ret ^= (ull)i * p[i];
	rep(i, 1, n) ret ^= (ull)i * S.get(i);
	cout << ret << '\n';
}
iv solve () {
	cin >> n;
	rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> m;
	rep(i, 1, m) { int l, r; cin >> l >> r; calc (l, r); }
}
bool _ed;
signed main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	FASTIO;
	int T = 1; //cin >> T;
	while (T --) solve ();
	cerr << "\nTime: " << _tm << "s\n";
	cerr << "Memory: " << (&_bg - &_ed) / 1024.0 / 1024 << "MB\n";
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
