#include <bits/stdc++.h>
#define int long long 
const int N = 5e4 + 5; 
using namespace std; 
inline void write(__int128 x) {
	if(x < 10) return putchar(x + '0'), void(); 
	write(x / 10); putchar(x % 10 + '0'); 
	return ; 
}
int n, q; 
int a[N], f[N]; 
__int128 ans, res, mod; 
inline void pf() {
	int l, r, sum; 
	while(q--) {
		sum = 0; cin >> l >> r; 
		for(int i = 1; i <= n; ++i) f[i] = LLONG_MIN; 
		for(int i = 1; i <= l; ++i) sum += a[i]; 
		for(int i = 1; i <= l; ++i) f[i] = max(f[i], sum); 
		for(int i = l + 1; i <= n; ++i) {
			sum = sum - a[i - l] + a[i]; 
			for(int j = i - l + 1; j <= i; ++j) f[j] = max(f[j], sum); 
		}
		ans = 0; 
		for(int i = 1; i <= n; ++i) res = f[i] * i, res = (res + mod) % mod, ans ^= res; 
		write(ans); puts(""); 
	}
	return ; 
}
inline void solve() {
	cin >> n; 
	for(int i = 1; i <= n; ++i) cin >> a[i]; 
	cin >> q; 
	mod = 1; 
	for(int i = 1; i <= 64; ++i) mod *= 2LL; 
	if(n > 3000) return pf(); 
	int l, r, sum; 
	while(q--) {
		cin >> l >> r; 
		for(int i = 1; i <= n; ++i) f[i] = LLONG_MIN; 
		for(int L = 1; L <= n; ++L)
			if(L + l - 1 <= n) {
				for(int R = L + l - 1; R <= min(n, L + r - 1); ++R) {
					sum = 0; 
					for(int i = L; i <= R; ++i)
						sum += a[i]; 
					for(int i = L; i <= R; ++i) f[i] = max(f[i], sum); 
				}
			}
		for(int i = 1; i <= n; ++i) {
			res = f[i] * i; 
			if(res < 0) res += mod; 
			ans ^= res; 
		}
		write(ans); puts(""); 
		ans = 0; 
	}
	return ; 
}
signed main() {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
	ios::sync_with_stdio(false); 
	cin.tie(0); cout.tie(0); 
	solve(); 
	return 0; 
}
