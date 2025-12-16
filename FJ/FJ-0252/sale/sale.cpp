#include <bits/stdc++.h>
#define ll long long
#define PLII pair<pair<ll, int>, int>
#define _1 first
#define _2 second 
using namespace std;
const int z = 5003, mod = 998244353;
int n, m, w[z];
ll ans, a[z], f[z];
PLII b[z];
void dfs(int d) {
	if(d > n) {
		for(int i = 1; i <= n; ++i) 
			b[i] = {{-a[i] * (3 - w[i]), -a[i]}, -i};
		sort(b + 1, b + n + 1);
		int dm = m;
		ll cnt = 0;
		for(int i = 1; i <= n; ++i) {
			int id = -b[i]._2;
			if(dm >= w[id]) cnt += a[id], dm -= w[id];
		}
		for(int i = 1; i <= m; ++i) f[i] = 0;
		for(int i = 1; i <= n; ++i) 
		for(int j = m; j >= w[i]; --j) 
			f[j] = max(f[j], f[j - w[i]] + a[i]);
		ans += (f[m] == cnt);
		return;
	}
	w[d] = 2;
	dfs(d + 1);
	w[d] = 1;
	dfs(d + 1);
	w[d] = 0;
} 
ll qpow(ll a, int b) {
	ll c = 1;
	while(b) {
		if(b & 1) c = a * c % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return c;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> m; ans = 0;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		sort(a + 1, a + n + 1);
		if(n <= 10) dfs(1);
		else if(m == 2) {
			for(int i = 2; i < n; ++i) 
				ans = (ans + qpow(2, upper_bound(a + 1, a + i, a[n] - a[i]) - a - 1)) % mod;
			ans = (ans + qpow(2, n - 2)) % mod;
		} 
		cout << ans << "\n";
	}
	return 0;
} 
