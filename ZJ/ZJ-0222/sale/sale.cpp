#include <bits/stdc++.h>
#define int long long 
const int N = 5005;
const int mod = 998244353;
//const int M = 1e4 + 5;
using namespace std;
int ksm(int a, int b) {
	if (b == 0) return 1;
	if (b == 1) return a;
	int t = ksm(a, b / 2); 
	t = t * t % mod;
	if (b % 2 == 1) t = t * a % mod;
	return t;
}
int a[N], fac[N], mx[N], L[N], pw[N];
int C(int n, int m) {
	if (m > n) return 0;
	return fac[n] * ksm(fac[n - m] * fac[m] % mod, mod - 2) % mod;
}
//int 
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	fac[0] = 1;
	for (int i = 1 ; i <= 5e3 ; i ++) fac[i] = fac[i - 1] * i % mod;
	pw[0] = 1;
	for (int i = 1 ; i <= 5e3 ; i ++) pw[i] = pw[i - 1] * 2 % mod;
	int c, T; cin >> c >> T;
	while (T --) {
		int n, m; cin >> n >> m;
		 for (int i = 1 ; i <= n ; i ++) cin >> a[i];
		sort(a + 1, a + n + 1, [](int x, int y) {
			return x > y;
		});
		int res = 0, u = 0;
		for (int i = 1 ; i <= n ; i ++) {
			while (a[u + 1] * 2 > a[i] && u + 1 <= n) u ++;
			mx[i] = u; 
		}
		for (int i = 1 ; i <= n ; i ++) {
			for (int j = 1 ; j <= n ; j ++)
				if (a[j] + a[mx[i]] < a[i]) {
					L[i] = j;
					break;
				}
			if (!L[i]) L[i] = n + 1;
		}
//		for (int i = 1 ; i <= n ; i ++) cout << mx[i] << ' ';
//		cout << '\n';
//		for (int i = 1 ; i <= n ; i ++) cout << L[i] << ' ';
//		cout << '\n';
//		cout << C(2, 2);
		for (int i = 1 ; i <= n ; i ++) {
			for (int j = 1 ; j <= i ; j ++) {
				int q = C(i - 1, j - 1);
				int cst = mx[i] + j - 2;
				if (cst <= m - 1) {
					if (a[mx[i]] < a[i]) res = (res + C(mx[i] - i + 1, m - 1 - cst) * q % mod) % mod;
		 			res += C(mx[i] - i + 1, m - 1 - cst) * (pw[n - L[i] + 1] - 1) % mod * q % mod;
					res %= mod;
				}
//					m - 1 - cst + 1;
					
//				}
			}
		}

		cout << (pw[n] - res + mod) % mod << '\n';
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671


0 1
5 8
220765287 220765287 385102324 274559302 441530574


0 1
5 2
314776864 314776864 569094884 254318020 284547442

0 1
3 2
1 3 5

0 1
10 7
306886133 33439733 268810986 299063853 388882702 265624120 304829202 265624120 268810986 323877324
*/
