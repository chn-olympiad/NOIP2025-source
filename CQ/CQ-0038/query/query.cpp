#include<bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
using LL = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
#define fi first
#define se second
constexpr int MAXN = 5e4 + 5, MAXM = 1100;
constexpr LL INF = 1e18;
int n, q, ql, qr, a[MAXN];
LL s[MAXN], ans[MAXN];
namespace ST {
	int mx[19][MAXN], mn[19][MAXN];
	inline void init() {
		for (int i = 0; i <= n; ++i) mx[0][i] = mn[0][i] = s[i];
		for (int k = 1; (1 << k) <= n + 1; ++k) {
			for (int i = 0; i + (1 << k) - 1 <= n; ++i) {
				mx[k][i] = max(mx[k - 1][i], mx[k - 1][i + (1 << (k - 1))]);
				mn[k][i] = min(mn[k - 1][i], mn[k - 1][i + (1 << (k - 1))]);
			}
		}
	}
	inline int query_mx(int l, int r) {
		int k = __lg(r - l + 1);
		return max(mx[k][l], mx[k][r - (1 << k) + 1]);
	}
	inline int query_mn(int l, int r) {
		int k = __lg(r - l + 1);
		return min(mn[k][l], mn[k][r - (1 << k) + 1]);
	}
}; using namespace ST;
inline void divide(int l = 1, int r = n) {
	if (l + ql - 1 > r) return;
	if (l == r) {
		if (ql == 1) ans[l] = max(ans[l], (LL)a[l]);
		return;
	} 
	int mid = (l + r) >> 1;
	LL suf = -INF;
	for (int i = max(l, mid - qr + 1); i <= mid; ++i) {
		int L = max(mid + 1, i + ql - 1), R = min(r, i + qr - 1);
		if (L <= R) suf = max(suf, query_mx(L, R) - s[i - 1]);
		ans[i] = max(ans[i], suf);
	}
	LL pre = -INF;
	for (int i = min(r, mid + qr - 1); i > mid; --i) {
		int L = max(l, i - qr + 1), R = min(mid, i - ql + 1);
		if (L <= R) pre = max(pre, s[i] - query_mn(L - 1, R - 1)); 
		ans[i] = max(ans[i], pre);
	}
	divide(l, mid), divide(mid + 1, r);
}
inline void solve() {
	for (int i = 1; i <= n; ++i) ans[i] = -INF;
	divide(1, n);
	ull res = 0;
	for (int i = 1; i <= n; ++i) {
		ull cur = ans[i];
//		cerr << i << ' ' << ans[i] << ' ' << cur << '\n';
		res ^= (cur * i);
	}
	cout << res << '\n';
}
int main() {
	IOS;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
	ST::init();
	cin >> q;
	while (q--) {
		cin >> ql >> qr;
		solve();
	} 
	return 0;
}
