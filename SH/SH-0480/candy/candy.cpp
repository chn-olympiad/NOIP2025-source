#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 100010;
struct node { ll x, y; }a[N];
ll n, m, ret, sum[N];
bool cmp(node a, node b) { return a.x < b.x; }
void solve()
{
	scanf("%lld%lld", &n, &m); ll mi = (ll)1e18;
	for (ll i = 1; i <= n; i++) scanf("%lld%lld", &a[i].x, &a[i].y), mi = min(mi, a[i].x + a[i].y);
	sort(a + 1, a + n + 1, cmp), a[n+1].x = (ll)1e12;
	for (ll i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i].x;
	for (ll i = 0; i <= n; i++)
	{
		ll cnt = m - sum[i];
		ret = max(ret, cnt / mi * 2 + i);
	} printf("%lld\n", ret);
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	ll T = 1;
	while (T--) solve();
	return 0;
}

