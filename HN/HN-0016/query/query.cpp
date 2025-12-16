#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
bool be;
constexpr int N = 3e3 + 5;
int n, q, a[N];
ll s[N], ans[N][N];
bool en;
int main()
{
	freopen("query.in", "r", stdin);
#ifdef xu
	cerr << (&be - &en) / 1024.0 / 1024 << " MB\n-----------------" << endl;
#else
	freopen("query.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j) {
			ans[i][j] = -1e9;
		}
	}
	for (int len = 1; len <= n; ++len) {
		for (int i = 1; i + len - 1 <= n; ++i) {
			ll t = s[i + len - 1] - s[i - 1];
			for (int j = i; j <= i + len - 1; ++j) {
				ans[len][j] = max(ans[len][j], t);
			}
		}
	}
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		ull res = 0;
		for (int i = 1; i <= n; ++i) {
			ll mx = -1e9;
			for (int len = l; len <= r; ++len) {
				mx = max(mx, ans[len][i]);
			}
			res ^= (ull) i * mx;
		}
		cout << res << '\n';
	}
	return 0;
}