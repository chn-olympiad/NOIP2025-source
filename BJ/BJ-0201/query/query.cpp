#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstdlib>
using namespace std;
#define ll long long
int n;
ll a[50005], s[50005], f[5005][5005];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			f[i][j] = -0x3f3f3f3f3f3f3f3f;
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) {
			for (int r = i; r <= n; r++) {
				f[i][r - l + 1] = max(f[i][r - l + 1], s[r] - s[l - 1]);
			}
		}
	}
	int q; cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			long long res = -0x3f3f3f3f3f3f3f3f;
			for (int len = l; len <= r; len++) {
				res = max(res, f[i][len]);
			}
			ans ^= (unsigned long long)((1ull * i) * (1ull * res));
			//cout << res << ' ';
		}
		//cout << '\n';
		cout << ans << '\n';
	}
	return 0;
}
