#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 5;
const ll inf = 1e18;

int n, L, R, a[N << 1];
ull ans;

struct fenwick
{
	ll c[N];
	inline ll query(int x)
	{
		ll res = 0;
		while (x)
		{
			res += c[x];
			x -= x & -x;
		}
		return res;
	}
	inline void update(int x, ll k)
	{
		while (x <= n)
		{
			c[x] += k;
			x += x & -x;
		}
	}
} fwk;

struct segtree
{
#define lson (x << 1)
#define rson (lson | 1)
	struct treenode
	{
		int l, r; ll val;
	}c[N << 2];
	inline void build(int l, int r, int x = 1)
	{
		c[x] = {l, r, -inf};
		if (l == r) return;
		int mid = (l + r) >> 1;
		build(l, mid, lson);
		build(mid + 1, r, rson);
	}
	inline void modify(int x, ll tag)
	{
		c[x].val = max(c[x].val, tag);
	}
	inline void update(int st, int ed, ll tag, int x = 1)
	{
		if (st <= c[x].l && c[x].r <= ed)
			return modify(x, tag);
		if (st <= c[lson].r)
			update(st, ed, tag, lson);
		if (c[rson].l <= ed)
			update(st, ed, tag, rson);
	}
	inline void solve(int x = 1, ll val = -inf)
	{
		val = max(val, c[x].val);
		if (c[x].l == c[x].r)
		{
			ans ^= 1ull * c[x].l * val;
			return;
		}
		solve(lson, val);
		solve(rson, val);
	}
} obj;

inline void solve()
{
	obj.build(1, n); ans = 0;
	for (int i = 1; i <= n; ++i)
	{
		for (int j = L; j <= R && i + j - 1 <= n; ++j)
		{
			obj.update(i, i + j - 1, fwk.query(i + j - 1) - fwk.query(i - 1));
		}
	}
	obj.solve();
	printf("%llu\n", ans);
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; ++i)
	{
		scanf("%d", &a[i]);
		fwk.update(i, a[i]);
	}
	int q;
	scanf("%d", &q);
	while (q--)
	{
		scanf("%d%d", &L, &R);
		solve();
	}
	return 0;
}
