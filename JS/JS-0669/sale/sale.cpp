#include <bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int, int>
#define mkp make_pair<int, int>
#define fi first
#define se second
#define vi vector<int>
#define eb emplace_back
#define pb push_back
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
inline void smax(int &a, int b) { a = max(a, b); }
inline void smin(int &a, int b) { a = min(a, b); }

const int N = 5e3 + 7, P = 998244353;
int n, m, a[N], b[N], fac[N], ifac[N], inv[N], ans = 0, c, t, nn;
unordered_map<int, int> mp;

inline int qp(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % P;
		a = a * a % P, b >>= 1;
	}
	return ret;
}
inline void init() {
	fac[0] = 1;
	rep(i, 1, n) fac[i] = fac[i - 1] * i % P;
	ifac[n] = qp(fac[n], P - 2);
	per(i, n, 1) ifac[i - 1] = ifac[i] * i % P;
	rep(i, 1, n) inv[i] = ifac[i] * fac[i - 1] % P;
}
inline int C(int n, int m) {
	if (n < m) return 0;
	return fac[n] * ifac[n - m] % P * ifac[m] % P;
}
inline void add(int &a, int b) {
	a += b;
	if (a > P) a -= P;
}
inline void Solve() {
	mp.clear();
	ans = 0;
	cin >> n >> m;
	init();
	rep(i, 1, n) cin >> a[i], b[i] = a[i], mp[a[i]]++;
	sort(b + 1, b + 1 + n);
	rep(i, 1, n) {
		int prerk = upper_bound(b + 1, b + 1 + n, a[i]) - b - 1;
		int currk = upper_bound(b + 1, b + 1 + n, (a[i] >> 1)) - b - 1;
		// cout << currk << ' ';
		prerk = n - prerk - mp[a[i]] + 1, currk = n - currk - 1 - mp[a[i]] + 1;
		// cout << a[i] / 2 << ' ' << prerk << ' ' << currk << '\n';
		if (prerk > m - 1 || prerk + currk < m - 1) continue;
		// cout << "Skmqwq\n";
		rep(j, max(0ll, m - 1 - prerk - currk), min(prerk, m - 1 - prerk)) {
			// printf("Skmqwq\n");
			int tmp = prerk + j;
			int cur = 1;
			(cur *= C(prerk, j)) %= P;
			int seg = currk - prerk;
			// cout << seg << ' ' << tmp << ' ';
			(cur *= C(seg, m - 1 - tmp)) %= P;
			(cur *= qp(2, n - currk - 1)) %= P;
			// cout << cur << ' ';
			add(ans, cur);
		}
		// cout << '\n';
	}
	ans = (qp(2, n) - ans + P) % P;
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	cin >> c >> t;
	while (t--) Solve();

	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/