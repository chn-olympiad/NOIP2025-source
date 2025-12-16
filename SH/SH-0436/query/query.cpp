#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 1505, inf = 1e18;
ll n, a[maxn], sum[maxn], val[maxn][maxn], q, l, r;
struct st
{
	ll l, r, maxn, rec;
}sts[maxn][maxn * 4];
bool ok;
void build(ll fld, ll idex, ll l, ll r)
{
	if (l == r)
	{
		if (!ok) val[fld][l] = -inf;
		sts[fld][idex] = {l, r, val[fld][l], -inf};
		return;
	}
	ll mid = (l + r) / 2;
	build(fld, idex * 2, l, mid);
	build(fld, idex * 2 + 1, mid + 1, r);
	if (!ok) sts[fld][idex] = {l, r, -inf, -inf};
	else sts[fld][idex] = {l, r, max(sts[fld][idex * 2].maxn, sts[fld][idex * 2 + 1].maxn), -inf};
}
void sprd(ll fld, ll idex)
{
	sts[fld][idex * 2].maxn = max(sts[fld][idex * 2].maxn, sts[fld][idex].rec);
	sts[fld][idex * 2 + 1].maxn = max(sts[fld][idex * 2 + 1].maxn, sts[fld][idex].rec);
	sts[fld][idex * 2].rec = max(sts[fld][idex * 2].rec, sts[fld][idex].rec);
	sts[fld][idex * 2 + 1].rec = max(sts[fld][idex * 2 + 1].rec, sts[fld][idex].rec);
	sts[fld][idex].rec = -inf;
}
void change(ll fld, ll idex, ll l, ll r, ll val)
{
	if (l <= sts[fld][idex].l && sts[fld][idex].r <= r)
	{
		sts[fld][idex].maxn = max(sts[fld][idex].maxn, val);
		sts[fld][idex].rec = max(sts[fld][idex].rec, val);
		return;
	}
	sprd(fld, idex);
	ll mid = (sts[fld][idex].l + sts[fld][idex].r) / 2;
	if (l <= mid) change(fld, idex * 2, l, r, val);
	if (r > mid) change(fld, idex * 2 + 1, l, r, val);
}
ll ask(ll fld, ll idex, ll l, ll r)
{
	if (l <= sts[fld][idex].l && sts[fld][idex].r <= r)
	{
		return sts[fld][idex].maxn;
	}
	sprd(fld, idex); 
	ll mid = (sts[fld][idex].l + sts[fld][idex].r) / 2, val = -inf;
	if (l <= mid) val = max(val, ask(fld, idex * 2, l, r));
	if (r > mid) val = max(val, ask(fld, idex * 2 + 1, l, r));
	return val;
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (ll i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		build(i, 1, 1, n);
	}
	for (ll l = 1; l <= n; l++)
	{
		for (ll r = l; r <= n; r++)
		{
			change(r - l + 1, 1, l, r, sum[r] - sum[l - 1]);
		}
	}
	for (ll i = 1; i <= n; i++)
	{
		for (ll j = 1; j <= n; j++)
		{
			val[i][j] = ask(j, 1, i, i);
		}
	}
	ok = 1;
	memset(sts, 0, sizeof(sts));
	for (ll i = 1; i <= n; i++) build(i, 1, 1, n);
	cin >> q;
	__int128 MOD = ULLONG_MAX;
	MOD++;
	while (q--)
	{
		cin >> l >> r;
		unsigned ll ans = 0;
		for (ll i = 1; i <= n; i++)
		{
			__int128 tmp = ask(i, 1, l, r);
			tmp += MOD;
			tmp %= MOD;
			//cout << (unsigned ll)tmp << " ";
			ans ^= tmp * i % MOD;
		}
		cout << ans << "\n";
	}
}
