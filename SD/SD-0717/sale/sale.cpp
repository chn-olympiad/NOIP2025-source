#include<bits/stdc++.h>
#define endl '\n'
#define MSOD

using namespace std;
using ll = long long;
using ld = long double;

constexpr ll N = 5e3 + 5, M = 998244353;

inline ll quick_pow(ll a, ll b, ll c) {
	ll res = 1;
	while(b) {
		if(b & 1) {
			res *= a, res %= c;
		}
		a *= a, a %= c, b >>= 1;
	}
	return res;
} 

ll n, m;
ll a[N], dp[N << 1];
pair<ld, ll> b[N];
inline void task1() {
	ll ans = 0;
	for(ll S = 0 ; S < (1ll << n) ; S ++) {
		for(int j = 0 ; j < n ; j ++) {
			if(S & (1ll << j)) {
				b[j].first = (ld)a[j + 1] / 2, b[j].second = 2;
			} else {
				b[j].first = (ld)a[j + 1], b[j].second = 1;
			}
		}
		sort(b, b + n, greater<pair<ld, ll>>());
		ll t = m, sm1 = 0;
		for(int i = 0 ; i < n ; i ++) {
			if(t >= b[i].second) {
				t -= b[i].second, sm1 += ll(b[i].first * b[i].second);
			}
		}
		fill(dp, dp + m + 1, 0ll);
		for(int i = 0 ; i < n ; i ++) {
			for(int j = m ; j >= b[i].second ; j --) {
				dp[j] = max(dp[j], dp[j - b[i].second] + ll(b[i].first * b[i].second));
			}
		}
		if(dp[m] == sm1) {
			ans ++;
		}
	}
	cout<<ans<<endl;
	return;
}
inline bool chk() {
	for(int i = 2 ; i <= n ; i ++) {
		if(a[i] != a[1]) {
			return false;
		}
	}
	return true;
}
inline void solve() {
	cin>>n>>m;
	for(int i = 1 ; i <= n ; i ++) {
		cin>>a[i];
	}
	if(n <= 10) {
		task1();
	} else if(chk()) {
		cout<<quick_pow(2, n, M)<<endl;
	} 
	return;
}

signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int TC = 1;
#ifdef MSOD
	cin>>TC>>TC;
#endif
	while(TC --) {
		solve();
	}
	return 0;
}
