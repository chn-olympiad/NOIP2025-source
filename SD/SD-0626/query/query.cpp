#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int n, q;
ll a[100010], f[18][50010];
int l_g_2[100010];
ll res[100010];

ll get_mx(int l, int r) {
	int k = l_g_2[r - l + 1];
	
//	cout << l << ' ' << r << ' ' << "____" << k << ' ' << f[k][l] << ' ' << f[k][r - (1 << k) + 1] << "\n";
	
	return max(f[k][l], f[k][r - (1 << k) + 1]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	l_g_2[0] = 0;
	for (int i = 2; i <= 100000; ++i) l_g_2[i] = l_g_2[i >> 1] + 1;

	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], a[i] += a[i - 1];

	for (int i = 1; i <= n; ++i) f[0][i] = a[i];
	for (int i = 1; i <= 17; ++i) {
		for (int j = 1; j + (1 << i - 1) <= n; ++j) {
			f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
		}
	}
	
	cin >> q;
	for (int i = 1; i <= q; ++i) {
		int l, r;
		cin >> l >> r;
		
		unsigned long long res = 0;
		for (int j = 1; j <= n; ++j) {
			ll ans = -1ll << 60;

			for (int L = max(1, j - r + 1); L <= j; ++L) {
				if (max(j, L + l - 1) > min(n, L + r - 1)) continue;
				ans = max(ans, get_mx(max(j, L + l - 1), min(n, L + r - 1)) - a[L - 1]);
//				cout << L << ' ' << max(j, L + l - 1) << ' ' << min(n, L + r - 1) << ' ' << get_mx(max(i, L + l - 1), min(n, L + r - 1)) << endl;
			}
//			cout << ans << endl;
			
			res ^= 1ull * j * ans;
		}
		
		cout << res << "\n";
//		return 0;
	}
	return 0;
} 
