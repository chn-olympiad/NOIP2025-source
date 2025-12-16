#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
#define pl p << 1
#define pr p << 1 | 1
using namespace std;
struct node
{
	ll l, r, mx, add;
	void tag(ll k)
	{
		mx = max(mx, k);
		add = max(add, k);
	}
} tr[51000 << 2];
ll n, qq;
ll a[51000];
ll sum[51000];

void pushup(node &t, node a, node b)
{
	t.mx = max(a.mx, b.mx);
}

void pushdown(ll p)
{
	if (!tr[p].add)
		return ;
	tr[pl].tag(tr[p].add);
	tr[pr].tag(tr[p].add);
	tr[p].add = LLONG_MIN;
}

void build(ll p, ll l, ll r)
{
	tr[p] = node{l, r, LLONG_MIN, LLONG_MIN};
	if (l == r)
		return ;
	ll mid = l + r >> 1;
	build(pl, l, mid);
	build(pr, mid + 1, r);
}

void init(ll p)
{
	tr[p].mx = tr[p].add = LLONG_MIN;
	if (tr[p].l == tr[p].r)
		return ;
	pushdown(p);
	init(pl);
	init(pr);
	pushup(tr[p], tr[pl], tr[pr]);
}

void update(ll p, ll l, ll r, ll k)
{
	if (l <= tr[p].l && tr[p].r <= r)
		return tr[p].tag(k), void();
	pushdown(p);
	ll mid = tr[p].l + tr[p].r >> 1;
	if (l <= mid)
		update(pl, l, r, k);
	if (r > mid)
		update(pr, l, r, k);
	pushup(tr[p], tr[pl], tr[pr]);
}

ll query(ll p, ll l, ll r)
{
	if (l <= tr[p].l && tr[p].r <= r)
		return tr[p].mx;
	pushdown(p);
	ll res = LLONG_MIN, mid = tr[p].l + tr[p].r >> 1;
	if (l <= mid)
		res = max(res, query(pl, l, r));
	if (r > mid)
		res = max(res, query(pr, l, r));
	return res;
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	build(1, 1, n);
	__int128 MOD = 1;
	for (int i = 1; i <= 64; i++)
		MOD *= 2;
	cin >> qq;
	for (int _ = 1; _ <= qq; _++)
	{
		ll L, R;
		cin >> L >> R;
		init(1);
		for (int len = L; len <= R; len++)
			for (int l = 1; l + len - 1 <= n; l++)
				update(1, l, l + len - 1, sum[l + len - 1] - sum[l - 1]);
		unsigned ll ans = 0;
		for (ll i = 1; i <= n; i++)
		{
			ll res = query(1, i, i);
			res *= i;
			res = (res % MOD + MOD) % MOD;
			ans ^= res;
//			cout << res << ' ';
		}
		cout << ans << '\n';
	}
	return 0;
}
