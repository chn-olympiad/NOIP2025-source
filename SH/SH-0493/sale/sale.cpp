#include <bits/stdc++.h>
#ifdef LOCAL
#define debug(x) x
#else
#define debug(x)
#endif


using namespace std;
using ll = long long;
int n, m;
ll a[300010];
ll mindo = 1ll<<60;
constexpr ll MOD = 998244353;
ll price[300010];
ll ans = 0;

pair<ll, ll> item[5010], item2[5010];
ll dp[10010];

ll calc_xjb(ll raw, ll now) {
	if (now==1) return 2*raw;
	return raw;
}

ll xiaoRres() {
	int rm = m;
	ll pans = 0;
	for (int i=1;i<=n;i++) {
		if (rm >= item2[i].first) pans += item2[i].second, rm -= item2[i].first;
	}
	return pans;
}

ll dpres() {
	memset(dp, 0, sizeof(dp));
	for (int i=1;i<=n;i++) for (int j=m;j>=item2[i].first;j--) 
		dp[j] = max(dp[j], dp[j-item2[i].first] + item2[i].second);
	return dp[m];
}

void dfs(int x) {
	if (x == n+1) {
		for (int i=1;i<=n;i++) {
			item2[i] = item[i];
		}
		sort(item2+1, item2+n+1, [](const pair<ll,ll> & xx, const pair<ll,ll> & yy){
		ll rx = calc_xjb(xx.second, xx.first), ry =  calc_xjb(yy.second, yy.first);
		return (rx!=ry)?(rx>ry):(xx.second > yy.second);});
		if (xiaoRres() == dpres()) {
			ans = (ans + 1) % MOD;
		}
		return;
	}
	price[x] = 1;
	item[x].first = 1;
	dfs(x+1);
	price[x] = 2;
	item[x].first = 2;
	dfs(x+1);
}

void solve() {
	ans = 0;
	scanf("%d%d", &n, &m);
	for (int i=1;i<=n;i++) scanf("%lld", &a[i]), item[i].second = a[i];
	dfs(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c=0,T = 1;
	scanf("%d%d", &c, &T);
	while (T--) solve();
	return 0;
}
