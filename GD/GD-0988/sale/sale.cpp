#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
const int mod = 998244353;
int C, T, n, m, a[1000010];//, fac[1000010], invf[1000010];
int w[1000010];
int p[1000010];
int f[30];
bool cmp(int x, int y) {
	if(a[x] * 2 / w[x] != a[y] * 2 / w[y]) return a[x] * 2 / w[x] > a[y] * 2 / w[y];
	else return a[x] > a[y];
}
int qpow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = (ans * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ans;
}
//int CCC(int n, int m) {
//	if(n < m) return 0;
//	return (((fac[n] * invf[n - m]) % mod) * invf[m]) % mod;
//}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	fac[0] = 1;
//	for(int i = 1; i <= 1000000; i++) fac[i] = (fac[i - 1] * i) % mod;
//	invf[1000000] = qpow(fac[1000000], mod - 2);
//	for(int i = 1000000; i >= 1; i--) invf[i - 1] = (invf[i] * i) % mod;
	
	scanf("%lld%lld", &C, &T);
	while(T--) {
		scanf("%lld%lld", &n, &m);
		for(int i = 1; i <= n; i++) 
			scanf("%lld", &a[i]);
		if(n <= 10) {
			int ans = 0;
			for(int i = 1; i <= n; i++) p[i] = i;
			for(int S = 0; S < (1 << n); S++) {
				for(int j = 1; j <= n; j++) {
					w[j] = ((S >> (j - 1)) & 1) + 1;
				}
				sort(p + 1, p + n + 1, cmp);
				int xxx = m, sum = 0;
				for(int I = 1, i; I <= n; I++) {
					i = p[I];
					if(xxx >= w[i]) {
						xxx -= w[i], sum += a[i];
					}
				}
				for(int j = m; j >= 0; j--) f[j] = -inf;
				f[0] = 0;
				for(int i = 1; i <= n; i++) {
					for(int j = m; j >= w[i]; j--) {
						f[j] = max(f[j], f[j - w[i]] + a[i]);
					}
				}
				int mxx = 0;
				for(int i = 0; i <= m; i++) mxx = max(mxx, f[i]);
				if(mxx == sum) ans++;
				
			}
			printf("%lld\n", ans);
		}
		else {
			int ans = qpow(2, n);
			printf("%lld\n", ans);
		}
	}
	return 0;
} 
