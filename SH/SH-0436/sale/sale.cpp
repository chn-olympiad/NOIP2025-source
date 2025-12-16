#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, m, a[5005], f[5005], tot;
ll v[5005];
struct st
{
	ll stv, pos;
};
bool cmp(st ta, st tb)
{
	if (ta.stv == tb.stv)
	{
		if (a[ta.pos] == a[tb.pos]) return ta.pos < tb.pos;
		return a[ta.pos] > a[tb.pos];
	}
	return ta.stv > tb.stv;
}
st b[5005];
bool check()
{
	ll ans = 0;
	for (ll i = 0; i <= m; i++) f[i] = 0;
	for (ll i = 1; i <= n; i++)
	{
		for (ll j = m; j >= v[i]; j--)
		{
			f[j] = max(f[j], f[j - v[i]] + a[i]);
			ans = max(ans, f[j]);
		}
	}
	ll ans2 = 0, lft = m;
	for (ll i = 1; i <= n; i++)
	{
		b[i].stv = a[i] * (3 - v[i]);
		b[i].pos = i;
	}
	sort(b + 1, b + n + 1, cmp);
	for (ll i = 1; i <= n; i++)
	{
		if (lft >= v[b[i].pos])
		{
			lft -= v[b[i].pos];
			ans2 += a[b[i].pos];
		}
	}
	//for (ll i = 1; i <= n; i++) cout << v[i] << " ";
	//cout << "\n";
	//cout << ans << " " << ans2 << "\n";
	return ans == ans2;
}
void dfs(ll now)
{
	if (now > n)
	{
		tot += check();
		return;
	}
	v[now] = 1;
	dfs(now + 1);
	v[now] = 2;
	dfs(now + 1);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		for (ll i = 1; i <= n; i++) cin >> a[i];
		tot = 0;
		dfs(1);
		cout << tot << "\n";
	}
}
