#include <bits/stdc++.h>
using namespace std;

const int MXN = 5001;
const int MOD = 998244353;

int c, t, n, m, a[MXN];
long long ns;
long long mul[MXN], inv[MXN], pw[MXN];

int read(){
	int x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

long long qpow(long long x, int k){
	long long res = 1;
	for(;k;k >>= 1, (x *= x) %= MOD)
		if(k & 1) (res *= x) %= MOD;
	return res;
}

long long C(int n, int m){
	return m > n ? 0 : mul[n] * inv[m] % MOD * inv[n - m] % MOD;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int i, j, k;
	mul[0] = 1;
	for(i = 1;i < MXN;++i) mul[i] = mul[i - 1] * i % MOD;
	inv[MXN - 1] = qpow(mul[MXN - 1], MOD - 2);
	for(i = MXN - 1;i;--i) inv[i - 1] = inv[i] * i % MOD;
	pw[0] = 1;
	for(i = 1;i < MXN;++i) pw[i] = pw[i - 1] * 2 % MOD;
	c = read();
	for(t = read();t;--t){
		n = read();
		m = read();
		for(i = 1;i <= n;++i) a[i] = read();
		sort(a + 1, a + n + 1, greater< int >());
		ns = pw[n];
		for(j = 1;j <= n;++j)
			for(i = j + 1;i <= n;++i)
				if(a[j] > a[i] && a[j] / 2 < a[i] && i + j - m - 1 >= 0) (ns -= C(i - 2, i + j - m - 1)) %= MOD;
		for(k = 1;k <= n;++k)
			for(j = k + 1, i = n + 1;j <= n;++j){
				if(i <= j) ++i;
				for(;i - 1 > j && a[k] > a[i - 1] + a[j];) --i;
				if(a[k] / 2 < a[j] && j + k - 1 - m >= 0) (ns -= C(j - 2, j + k - 1 - m) * (pw[n - i + 1] - 1)) %= MOD;
			}
		printf("%lld\n", (ns + MOD) % MOD);
	}
	return 0;
}
