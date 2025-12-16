#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x = 0; bool f = 1; char c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = 0;
	for(; isdigit(c); c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return f ? x : -x;
}
const int N = 5e3 + 10, mod = 998244353;
int n, m, a[N];
int qp(int a, int b, int c = 1){
	for(; b; b >>= 1, a = a * a % mod)	if(b & 1)	c = a * c % mod;
	return c;
}
int fac[N], inv[N];
void preC(){
	fac[0] = inv[0] = 1;
	for(int i = 1; i < N; i++)	fac[i] = fac[i - 1] * i % mod;
	inv[N - 1] = qp(fac[N - 1], mod - 2);
	for(int i = N - 2; i; i--)	inv[i] = inv[i + 1] * (i + 1) % mod;
}
int C(int n, int m){
	if(n < m || m < 0)	return 0;
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
int b[N], mi[N];
void work(){
	n = read(), m = read();
	a[n + 1] = 0;
	for(int i = 1; i <= n; i++)	a[i] = read();
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n + 1; i++)	b[i] = a[i];
	reverse(a + 1, a + n + 1);
	int ans = 0;
	for(int i = 1; i <= n; i++){
		for(int x = 1, y = 1; x <= n && a[x] * 2 > a[i]; x++){
			if(x == i)	continue;
			int t = (a[i] > a[x]);
			while(y <= n && b[y] <= min(a[i] - a[x] - 1, (a[i] + 1) / 2))	y++;
			t += mi[y - 1] - 1;
			t %= mod;
			ans = (ans + C(x - 2, m - i - 1) * t) % mod;
		}
	}
	cout << ((qp(2, n) - ans) % mod + mod) % mod << endl;
}
signed main(){
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	mi[0] = 1;
	for(int i = 1; i < N; i++)	mi[i] = mi[i - 1] * 2 % mod;
	read();
	preC();
	for(int t = read(); t; t--)	work();
	return 0;
}
