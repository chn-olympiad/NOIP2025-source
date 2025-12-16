#include<bits/stdc++.h>
#define mod 998244353

using namespace std;

template <typename T> inline T read ();
template <typename T> inline void write (T x);

const int N = 30;

long long dp[N][N];

int main () {
	freopen("sale.in" , "r", stdin );
	freopen("sale.out", "w", stdout);
//cout << (483903342 + 335678433 + 241951671 + 241951671 + 251607302) % mod;
	int c = read<int>(), t = read<int>();
	++c;
	while (t--) {
		int n = read<int>(), m = read<int>();
		vector<int> v(n + 5, 0);
		for (int i = 1; i <= n; i++) v[i] = read<int>() % mod;
		if (n <= 10) {
			long long ans = 0;
			vector<int> p(n + 5, 0); vector<array<long double, 3>> xjb(n + 5, {0, 0, 0}); 
			for (int bit = 0; bit <= (1 << n) - 1; bit++) {
//				cout << "!!!";
				for (int i = 0; i <= n - 1; i++) if ((bit >> i) & 1) p[i + 1] = 2; else p[i + 1] = 1;
//				for (int i = 1; i <= n; i++) cout << p[i] << " ";
//				cout << '\n';
//				memset(dp, 0, sizeof dp);
				__int128 ans2 = 0;
				for (int bt = 0; bt <= (1 << n) - 1; bt++) {
					__int128 sum = 0, mm = m;
//					for (int i = 1;  i <= n; i++) cout << 
					for (int i = 0; i < n; i++) if ((bt >> i) & 1) {
						if (mm >= p[i + 1]) {
							mm -= p[i + 1];
							sum = sum + v[i + 1];
						}
					}
//					cout << "!: "; write(sum % mod); cout << '\n'; 
					ans2 = max(sum, ans2);
				}
				ans2 %= mod;
//				for (int i = 1; i <= n; i++) {
//					for (int j = 0; j < p[i]; j++) dp[i][j] = max(dp[i - 1][j], dp[i][j]);
//					for (int j = p[i]; j <= 2 * i - 1; j++) dp[i][j] = max(dp[i - 1][j], (dp[i - 1][j - p[i]] + v[i]) % mod);
//					cout << "dp: " << dp[i][m] << " ";
//				}
//				cout << '\n';
//				long long ans2 = dp[n][m] % mod;
//				for (int j = 0; j <= m; j++) ans2 = max(dp[n][j] % mod, ans2);
				
				__int128 ans1 = 0;
				for (int i = 1; i <= n; i++) xjb[i] = (array<long double, 3>){(long double)v[i] / p[i], (long double) v[i], (long double)(-i) };
//				for (int i = 1; i <= n; i++) cout << xjb[i][0] << " "; cout << '\n';
				sort(xjb.begin() + 1, xjb.begin() + n + 1, greater<array<long double, 3>>());
//				cout << "xjb: ";
//				for (int i = 1; i <= n; i++) cout << xjb[i][0] << " "; cout << '\n';
				long long s = m;
				for (int i = 1; i <= n; i++) {
					int j = -xjb[i][2];
//					cout << "j: " << j << " ";
					if (s >= p[j]) {
						s -= p[j];
						ans1 = (ans1 + (int)xjb[i][1]) % mod;
					}
				}
//				write(ans1); cout << " "; write(ans2); cout << '\n'; 
//				cout << ans1 << " " << ans2 << '\n';
				if (ans1 == ans2) ans++;
			}
			cout << ans << '\n';
//			cout << "asdfasdf";
			continue;
		}
//		function <int(int, int> ksm = [&ksm] (int x, int y) -> int {
//			if (y == 0) return 1;
//			long long tmp = ksm(x, y >> 1);
//			if (y & 1) return tmp * tmp % mod * x % mod;
//			return tmp * tmp % mod;
//		};
//		sort(v.begin() + 1, v.begin() + n, great<int>());
//		long long ans = (1 << (n - m)) + 1;
//		if (a[1] / 2.0 > a[2]) ans += 1 << (n - 1) - 1;
//		if (a[2] / 2.0 > a[3]) {
//			
//		}
//		if (a[1] / 2.0 > a[3]) ans += (1 << (n - m));
//		if (a[2] / 2.0 > a[3]) ans += (1 << (n - m));
//		if (a[1] / 2.0 > a[3] && a[2] / 2.0 > a[3]) { 
//			ans += (1 << (n - m));
//			ans += (1 << (n - m));
//			ans += (1 << (n - m));
//			cout << ans << '\n'; continue;
//		}
		
//		cout << ans << '\n';
	}
	return 0;
}

/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5
*/

template <typename T> inline T read () {
	T x = 0; bool f = 1;
	char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') f = 0; c = getchar(); }
	while (c <= '9' && c >= '0') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return f ? x : -x;
}

template <typename T> inline void write (T x) {
	if (x < 0) x = -x, putchar('-');
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}

