#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
const int N = 5005, mod = 998244353;
int c, T;
int n, m;
long long a[N];
long long C[N][N];
long long fac[N];
bool cmp(int a, int b) {
	return a > b;
}
int main() {
	assert(freopen("sale.in", "r", stdin));
	assert(freopen("sale.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	For(i, 0, N - 1) {
		C[i][0] = 1;
		For(j, 1, i) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	fac[0] = 1;
	For(i, 1, N - 1) fac[i] = fac[i - 1] * 2 % mod;
	T = 1;
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		For(i, 1, n) cin >> a[i];
		sort(a + 1, a + n + 1, cmp);
		long long ans = 0;
		For(i, 1, n) {
//			cout << i << ":\n";
			For(j, 0, i - 1) {
				int cnt = m - 1 - j - (i - 1);
				if (cnt <= 0) continue;
				int l = n;
				For(k, i + cnt, n) {
					if (a[k] * 2 <= a[i]) break;
					if (a[k] < a[i]) ans = (ans + 1) % mod;
					//if (a[k] <= a[i] * 2) continue;
					int val = a[i] - a[k];
					//int w = upper_bound(a + 1, a + n + 1, val) - a;
					while (l > k && a[l] < val) l--;
//					cout << i << ' ' << k << ' ' << l << '\n';
//					cout << i << ' ' << k << ' ' << l << ' ' << a[i] << ' ' << a[k] << ' ' << a[l] << '\n';
//					cout << C[i - 1][j] << ' ' << C[k - i - 1][cnt - 1] << ' ' << fac[n - l] - 1 << '\n';
					ans = (ans + C[i - 1][j] * C[k - i - 1][cnt - 1] % mod * ((fac[n - l] - 1 + mod) % mod) % mod) % mod;
//					cout << ans << '\n';
				}
//				cout << j << " " << ans << '\n';
			}
//			cout << ans << '\n';
		}
//		cout << ans << '\n';
		cout << (fac[n] - ans + mod) % mod << '\n';
	}
	return 0;
}
