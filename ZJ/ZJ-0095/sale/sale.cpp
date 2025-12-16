#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pc putchar
#define int long long
const int N = 5010, M = N * 2, mod = 998244353;
int sub, T, n, m, a[N], fr[M], ifr[M];
int read() {
	int x = 0; char ch = gc();
	while(ch < '0' || ch > '9') ch = gc();
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x;
}
void write(int x) {
	if(x == 0) {pc('0'); return ;}
	int tot = 0; char s[15];
	while(x) s[tot++] = x % 10 + '0', x /= 10;
	while(tot--) pc(s[tot]);
}
int Pow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return ans;
}
void Add(int &x, int y) {
	x += y;
	if(x >= mod) x -= mod;
}
void Sub(int &x, int y) {
	x -= y;
	if(x < 0) x += mod;
}
void init(const int m = 10004) {
	fr[0] = ifr[0] = 1;
	for(int i = 1; i <= m; i++) fr[i] = fr[i - 1] * i % mod;
	ifr[m] = Pow(fr[m], mod - 2);
	for(int i = m - 1; i; i--) ifr[i] = ifr[i + 1] * (i + 1) % mod;
}
int C(int n, int m) {
	if(n < m || m < 0) return 0;
	if(m == 0) return 1;
	return fr[n] * ifr[m] % mod * ifr[n - m] % mod;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	sub = read(), T = read();
	while(T--) {
		n = read(), m = read();
		for(int i = 1; i <= n; i++) a[i] = read();
		sort(a + 1, a + 1 + n); reverse(a + 1, a + 1 + n);
		int ans = 0;
		for(int i = 1; i <= n; i++) {
			int p = n + 1;
			for(int j = i + 1; j <= n; j++) if(a[i] != a[j]) {
				if(a[j] * 2 <= a[i]) break;
				while(p && a[p - 1] < a[i] - a[j]) p--;
				Add(ans, Pow(2, n - p + 1) * C(j - 2, m - i - 1) % mod);
			}
		}
		ans = (Pow(2, n) - ans + mod) % mod;
		write(ans); pc('\n');
	}
	return 0;
}

// AFO on 2025.11.29
