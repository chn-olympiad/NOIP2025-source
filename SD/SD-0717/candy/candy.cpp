#include<bits/stdc++.h>
#define endl '\n'
//#define MSOD

using namespace std;
using ll = long long;

constexpr ll N = 1e5 + 5; 

ll n, m;
ll x[N], y[N]; 
inline void solve() {
	cin>>n>>m;
	ll mn = LLONG_MAX;
	for(int i = 1 ; i <= n ; i ++) {
		cin>>x[i]>>y[i];
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1, less<ll>());
	for(int i = 1 ; i <= n ; i ++) {
		x[i] += x[i - 1];
	} 
	ll ans = 0;
	for(int i = 0 ; i <= n && x[i] <= m ; i ++) {
		ans = max(ans, i + ((m - x[i]) / mn) * 2);
	}
	cout<<ans;
	return;
}

signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int TC = 1;
#ifdef MSOD
	cin>>TC;
#endif
	while(TC --) {
		solve();
	}
	return 0;
}
