#include <bits/stdc++.h>
#define int long long
#define ls(k) (k << 1)
#define rs(k) (k << 1 | 1)
using namespace std;
typedef unsigned long long ull; 
const int INF = 1e12; 
const int N = 5e4 + 5; 
ull res = 0; 
int a[N], s[N], ans[N]; 
struct Segment {
	int t[N << 2];
	void build(int k, int l, int r) {
		t[k] = -INF; if (l == r) return;
		int m = l + r >> 1;
		build(ls(k), l, m), build(rs(k), m + 1, r); 
	}
	void updata(int k, int l, int r, int L, int R, int v) {
		if (L <= l && r <= R) return t[k] = max(t[k], v), void();
		int m = l + r >> 1; 
		if (L <= m) updata(ls(k), l, m, L, R, v);
		if (R > m) updata(rs(k), m + 1, r, L, R, v);
	}
	void solve(int k, int l, int r, int v) {
		if (l == r) return res ^= 1ull * l * max({ans[l], v, t[k]}), void();
		int m = l + r >> 1; 
		solve(ls(k), l, m, max(v, t[k])); 
		solve(rs(k), m + 1, r, max(v, t[k])); 
	}
} T;
signed main() {
//	system("fc query3.out query3.ans"); 
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	int n; cin >> n;
	for (int i = 1; i <= n; i++) 
		cin >> a[i], s[i] = s[i - 1] + a[i]; 
	int q; cin >> q;
	while (q--) {
		int l, r;  cin >> l >> r; res = 0; 
		for (int i = 1; i <= n; i++) ans[i] = -INF;  T.build(1, 1, n); 
		for (int i = 1; i + l - 1 <= n; i++) {
			int mx = -INF; 
			for (int j = min(i + r - 1, n); j >= i + l - 1; j--)
				mx = max(mx, s[j]), ans[j] = max(ans[j], mx - s[i - 1]); 
			T.updata(1, 1, n, i, i + l - 1, mx - s[i - 1]); 
		}
		res = 0, T.solve(1, 1, n, -INF); 
		cout << res << '\n'; 
	}
	return 0; 
}
