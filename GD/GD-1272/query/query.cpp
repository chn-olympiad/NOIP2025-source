#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 5e4 + 2;
int n, q, a[N], k[N];
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	rep(i, 1, n) cin >> a[i], a[i] += a[i - 1];
	cin >> q;
	for (int l, r; q-- && cin >> l >> r;) {
		fill(k + 1, k + n + 1, -1e18);
		rep(i, 1, n) {
			int mx = -1e18; 
			if (i + l - 1 > n) continue;
			pre(j, min(i + r - 1, n), i + l - 1)
				mx = max(mx, a[j]), k[j] = max(k[j], mx - a[i - 1]);
			rep(j, i, i + l - 2) k[j] = max(k[j], mx - a[i - 1]);
		}
		unsigned int res = 0;
		rep(i, 1, n) res ^= (i * 1ull * k[i]);
		cout << res << '\n';
	}
	return 0;
}

