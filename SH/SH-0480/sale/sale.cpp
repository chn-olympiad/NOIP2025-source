#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 998244353;
ll n, m, ret, dp[110];
struct node { ll a, b; }a[20], b[20];
bool cmp1(node x, node y) { return x.a > y.a; }
bool cmp(node x, node y) { return (1.0*x.a/x.b != 1.0*y.a/y.b ? 1.0*x.a/x.b > 1.0*y.a/y.b : x.a > y.a); }
void dfs(ll dep)
{
	if (dep == n + 1)
	{
		for (ll i = 1; i <= n; i++) a[i] = b[i];
		sort(a + 1, a + n + 1, cmp);
		ll cnt1 = 0, cnt2 = 0, sum = m;
		for (ll i = 1; i <= n; i++)
			if (sum >= a[i].b) sum -= a[i].b, cnt1 += a[i].a;
		for (ll i = 0; i <= m; i++) dp[i] = 0;
		for (ll i = 1; i <= n; i++)
			for (ll j = m; j >= a[i].b; j--) dp[j] = max(dp[j], dp[j-a[i].b] + a[i].a);
		for (ll i = 0; i <= m; i++) cnt2 = max(cnt2, dp[i]);
		if (cnt1 == cnt2) ret++, ret %= mod;
		return ;
	}
	b[dep].b = 1, dfs(dep + 1);
	b[dep].b = 2, dfs(dep + 1);
}
void solve()
{
	scanf("%lld%lld", &n, &m), ret = 0;
	for (ll i = 1; i <= n; i++) scanf("%lld", &b[i].a);
	sort(b + 1, b + n + 1, cmp1);
	dfs(1), printf("%lld\n", ret);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ll c, T = 1; scanf("%lld%lld", &c, &T);
	while (T--) solve();
	return 0;
}

