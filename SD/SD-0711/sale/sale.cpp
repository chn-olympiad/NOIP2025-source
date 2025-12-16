#include <bits/stdc++.h>
using namespace std;

const int maxn = 5000 , mod = 998244353;

int n , m , d[maxn + 5] , C[maxn + 5][maxn + 5];

inline void init() {
	for (int i = 0; i <= maxn; i++)
		C[i][0] = 1;
	for (int i = 1; i <= maxn; i++)
		for (int j = 1; j <= i; j++)
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
}

int qpow(int x , int a) {
	if (a < 0) return 0;
	int res = 1;
	while (a) {
		if (a & 1) res = 1ll * res * x % mod;
		a >>= 1;
		x = 1ll * x * x % mod;
	}
	return res;
}

inline void solve() {
	scanf ("%d%d" , &n , &m);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &d[i]);
	sort(d + 1 , d + n + 1 , greater <int> () ); 
	int ans = qpow(2 , n);
	for (int i = 1; i <= n; i++) {
		int l = i + 1 , r = n + 1;
		while (l < r - 1) {
			int mid = (l + r) >> 1;
			if (d[i] <= d[mid] * 2) l = mid;
			else r = mid;
		}
		int id = r;
		int s = qpow(2 , n - id);
		if (id - 1 > m) {
			int de = m - (id - 1);
			if (de > i - 1) continue;
			s = 1ll * s * C[i - 1][de] % mod;
		} else {
			int de = (id - 1) - m;
			if (de > id - i - 1) continue;
			s = 1ll * s * C[id - 1 + de][id - 2] % mod;
		}
		ans = (ans - s + mod) % mod;
	}
	printf ("%d\n" , ans);
}

int main() {
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	init();
	int c , t;
	scanf ("%d%d" , &c , &t);
	while (t--) solve();
}
