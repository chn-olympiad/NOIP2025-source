#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long 
#define pii pair<int, int>
const int MOD = 998244353;
struct node {
	int wi, ai, id, cost;
};

void solve () {
	int n, m; scanf("%d%d", &n, &m);
	vector<int> a(n+1, 0); set<ll> s;
	for (int i = 1;i <= n;i++) scanf("%d", &a[i]), s.insert(a[i]);
	
	auto qpow = [&](int a, int b) -> ll {
		ll res = 1;
		while (b) {
			if (b&1) res = res * a % MOD;
			a = a * a % MOD;
			b >>= 1;
		}
		return res;
	};
	if (s.size() == 1) {
		ll ans = 0;
		ans = qpow(2, n);
		printf("%lld\n", ans);
		return;
	}
	if (n <= 10) {
		ll ans = 0;
		for (int i = 0;i < (1<<n);i++) {
			int now = i, cnt = 0;
			vector<int> w(n+1); vector<node> pri(n+1);
			while (now) {
				int tmp = now%2;
				if (tmp) w[++cnt] = 1;
				else w[++cnt] = 2;
				pri[cnt].id = cnt, pri[cnt].wi = a[cnt]/w[cnt], pri[cnt].cost = w[cnt], pri[cnt].ai = a[cnt];
				now >>= 1;
			} 
			for (int j = cnt+1;j <= n;j++) w[j] = 2, pri[j].cost = 2, pri[j].ai = a[j], pri[j].wi = a[j]/w[j];
			vector<int> dp(m+1);
			for (int j = 1;j <= n;j++) 
				for (int z = m;z >= w[j];z--) 
					dp[z] = max(dp[z], dp[z-w[j]]+a[j]);
			ll tar = dp[m], tmp = 0; sort(pri.begin()+1, pri.end(), [&](node x, node y) -> bool {
				if (x.wi != y.wi) return x.wi > y.wi;
				else if (x.ai != y.ai) return x.ai > y.ai;
				else return x.id < y.id; 
			});
			int tm = m;
			for (int j = 1;j <= n;j++) 
				if (pri[j].cost <= tm) tm -= pri[j].cost, tmp += pri[j].ai;
			ans += (tmp == tar);
		}
		printf("%lld\n", ans);
		return;
	}
}

int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int _ = 1, id; scanf("%d%d", &id, &_);
	while (_--) solve();
	return 0;
}
