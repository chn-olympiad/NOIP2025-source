#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll N = 8888;
ll tc, n, m, ans, a[N], f[N];
vector<ll> G[N];

void dfsT(ll u) {
	f[a[u]] = 1;
	for (ll v : G[u]) {
		dfsT(v);
	}
}

ll calc(ll u) {
	for (ll i = 0; i <= n; i++) {
		f[i] = 0;
	}
	dfsT(u);
	for (ll i = 0; i <= n; i++) {
		if (!f[i]) {
			return i;
		}
	}
	return n + 1;
}

void dfsA(ll u) {
	if (u == n + 1) {
		ll res = 0;
		for (ll i = 1; i <= n; i++) {
			res += calc(i);
		}
		ans = max(ans, res);
		return;
	}
	for (ll i = 0; i < n; i++) {
		a[u] = i;
		dfsA(u + 1);
	}
}

void solve() {
	ans = 0;
	scanf("%lld %lld", &n, &m);
	for (ll i = 1; i <= n; i++) {
		G[i].clear();
	}
	for (ll i = 2; i <= n; i++) {
		ll fa;
		scanf("%lld", &fa);
		G[fa].push_back(i);
	}
	dfsA(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &tc);
	while (tc--) {
		solve();
	}
	return 0;
}