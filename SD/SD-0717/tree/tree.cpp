#include<bits/stdc++.h>
#define endl '\n'
#define MSOD

using namespace std;
using ll = long long;

constexpr ll N = 1e2 + 5;

ll n, m, ans, sm = 0;
ll val[N];
vector<ll> g[N];
inline bitset<15> dfs(ll u, ll dad) {
	bitset<15> bs;
	bs |= (1ll << val[u]);
	for(auto v : g[u]) {
		if(v == dad) {
			continue;
		}
		bs |= dfs(v, u);
	}
	for(int i = 0 ; i < 15 ; i ++) {
		if(!bs[i]) {
			sm += i;
			break;
		}
	}
	return bs;
}
inline void get(ll id) {
	if(id == n + 1) {
		sm = 0;
		dfs(1, 0);
		ans = max(ans, sm);
	} else {
		for(int i = 0 ; i <= n ; i ++) {
			val[id] = i;
			get(id + 1);
		}
	}
	return;
}
inline void solve() {
	cin>>n>>m;
	ans = 0;
	for(int i = 1 ; i <= n ; i ++) {
		g[i].clear();
	}
	for(int i = 2 ; i <= n ; i ++) {
		ll x;
		cin>>x;
		g[x].push_back(i);
		g[i].push_back(x);
	}
	get(1);
	cout<<ans<<endl;
	return;
}

signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int TC = 1;
#ifdef MSOD
	cin>>TC;
#endif
	while(TC --) {
		solve();
	}
	return 0;
}
