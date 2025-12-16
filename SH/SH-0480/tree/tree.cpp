#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 8010;
ll n, m, ret, a[N], p[N], vis[N]; vector<ll> g[N];
void calc(ll u)
{
	vis[a[u]] = 1;
	for (auto v : g[u]) calc(v);
}
void dfs(ll dep)
{
	if (dep == n+1)
	{
		ll sum = 0;
		for (ll i = 1; i <= n; i++)
		{
			for (ll j = 0; j <= n; j++) vis[j] = 0;
			calc(i);
			for (ll j = 0; j <= n; j++)
				if (!vis[j]) { sum += j; break; }
		} ret = max(ret, sum);
		return ;
	}
	for (ll i = 0; i < n; i++) a[dep] = i, dfs(dep + 1);
}
void solve()
{
	scanf("%lld%lld", &n, &m), ret = 0;
	for (ll i = 2; i <= n; i++) scanf("%lld", &p[i]), g[p[i]].push_back(i);
	dfs(1);
	printf("%lld\n", ret);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ll T = 1; scanf("%lld", &T);
	while (T--) solve();
	return 0;
}

