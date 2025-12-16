#include<bits/stdc++.h>
using namespace std; 
using LL = long long; 
#define endl '\n'
#define fer(i, a, b, args...) for(int i = (a), ##args; i <= (b); i ++)
#define fel(i, a, b, args...) for(int i = (a), ##args; i >= (b); i --) 
#define fcr(i, a, b, args...) for(int i = (a), ##args; i < (b); i ++)
#define fcl(i, a, b, args...) for(int i = int(a) - 1, ##args; i >= (b); i --)
template <typename T> void chmax(T &x, T y) { if(y > x) x = y; }
template <typename T> void chmin(T &x, T y) { if(y < x) x = y; }
#define fi first
#define se second
constexpr int N = 2e5 + 10; 
#define MOD 998244353
int n, m;
LL a[N]; 
LL ksm(LL a, LL b) {
	LL ans = 1; 
	for(; b; b >>= 1) {
		if(b & 1) ans = (ans * a % MOD); 
		a = a * a % MOD; 
	}
	return ans; 
}
LL fac[N], ifac[N]; 
LL pow2[N]; 
void init(int n) {
	pow2[0] = 1; 
	fer(i, 1, n) pow2[i] = pow2[i - 1] * 2 % MOD; 
	fac[0] = 1; 
	fer(i, 1, n) fac[i] = fac[i - 1] * i % MOD; 
	ifac[n] = ksm(fac[n], MOD - 2); 
	fel(i, n, 1) ifac[i - 1] = ifac[i] * i % MOD; 
}
LL C(int n, int m) {
	if(n < m || m < 0) return 0; 
	return fac[n] * ifac[m] % MOD * ifac[n - m] % MOD; 
}
void solve() {
	cin >> n >> m; 
	fer(i, 1, n) {
		cin >> a[i]; 
	}
	sort(a + 1, a + n + 1, greater<LL>()); 
	LL ans = 0; 
	fer(i, 1, n, j = 1) {
		while(j < i && 2 * a[i] <= a[j]) j ++; 
		fer(k, j, i - 1, d = i + 1) {
			LL t = C(i - 2, m - k - 1);
			while(d <= n && a[d] >= a[k] - a[i]) d ++; 
			ans += (pow2[n - d + 1] - 1 + MOD) % MOD * t % MOD; 
			ans %= MOD; 
			if(a[i] < a[k]) {
				ans += t % MOD; 
				ans %= MOD; 
			}
		}
	}
	cout << (ksm(2, n) - ans + MOD) % MOD << endl; 
}
signed main() {
	// freopen("sale11.in", "r", stdin); 
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0);
	int taskid, T; 	
	cin >> taskid >> T; 
	init(2e5); 
	while(T --) {
		solve(); 
	}
	return 0; 
}