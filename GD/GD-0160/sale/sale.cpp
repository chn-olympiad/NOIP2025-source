#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e4 + 5;
const ll mod = 998244353; 
int inline read() {
	int num = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') { num = (num << 3) + (num << 1) + (ch ^ 48); ch = getchar(); }
	return num * f;
}
ll pw[N], fac[N], ifac[N]; 
void binc(ll &x, const ll y) { x += y; if(x >= mod) x -= mod; }
void bdec(ll &x, const ll y) { x -= y; if(x < 0) x += mod; }
ll inc(ll x, ll y) { binc(x, y); return x; }
ll dec(ll x, ll y) { bdec(x, y); return x; }
ll qp(ll a, ll b) {
	ll res = 1; 
	while(b) {
		if(b & 1) res = res * a % mod; 
		a = a * a % mod, b >>= 1; 
	}
	return res; 
}
void init(int n) {
	pw[0] = 1, fac[0] = 1; 
	for(int i = 1; i <= n; ++i) {
		pw[i] = inc(pw[i - 1], pw[i - 1]); 
		fac[i] = fac[i - 1] * i % mod; 
	} ifac[n] = qp(fac[n], mod - 2); 
	for(int i = n; i >= 1; --i) {
		ifac[i - 1] = ifac[i] * i % mod; 
	}
}
ll C(ll n, ll m) {
	if(n < m || n < 0 || m < 0) return 0ll; 
	else return fac[n] * ifac[m] % mod * ifac[n - m] % mod; 
}
int n, m, a[N]; 
void solve() {
	n = read(), m = read(); 
	for(int i = 1; i <= n; ++i) a[i] = read(); 
	sort(a + 1, a + 1 + n, greater<int>()); 
//	for(int i = 1; i <= n; ++i) printf("%d ", a[i]); 
//	printf("\n"); 
	ll ans = pw[n]; 
	for(int i = 1; i <= n; ++i) {
		// [1, i - 1] 花费了 m - 2 块钱
//		if(2 * (i - 1) < m - 2) continue; 
		ll res1 = 0; 
		for(int j = i + 1; j <= n; ++j) {
			if(a[i] >= a[j] * 2) break; 
			for(int k = 0; k <= j - i - 1; ++k) {
				int r = m - 2 - k; 
//				printf("%d %d %lld  %d %d %lld\n", i - 1, r, C(i - 1, r), j - i - 1, k, C(j - i - 1, k)); 
				res1 = (res1 + C(i - 1, r) * C(j - i - 1, k)) % mod; 
			} // [i + 1, j - 1] 中间有 k 个 1 
			bdec(ans, res1);
//			printf("tt%d %d %lld\n", i, j, res1); 
			for(int k = j + 1; k <= n; ++k) {
				if(a[i] < a[j] + a[k]) continue;
//				printf("%d %d %d\n", i, j, k); 
				ll res2 = pw[n - k]; 
				ll res = res1 * res2 % mod; 
				bdec(ans, res); 
			}
		}
	}
	printf("%lld\n", ans); 
}
int c, T; 
int main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	init(10000); 
	c = read(), T = read(); 
	while(T--) solve(); 
	return 0;
}
/*
0 1
4 10
8 4 2 1
*/
/*
5 8
220765287 220765287 385102324 274559302 441530574
*/
/*
题目有点费解
正常来取好像也没有什么问题
主要是最后的情况
比如只剩两块钱，那么要满足
a[totA - 1] + a[totA] >= b[totB]

对原序列降序排序 

减掉不合法方案 

输了 

0 1
3 2
1 3 5

0 1
4 2
7 5 3 1

0 1
5 5
483 335 251 241 241

0 1
5 5
483903342 335678433 241951671 241951671 251607302
ans: 23


i = 2, j = 3
241 + 241 > 335
*/
