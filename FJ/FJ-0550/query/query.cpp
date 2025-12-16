#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll INF = 1e18;

ll read()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const ll N = 5e4;
ll a[N + 5], sum[N + 5];

struct segmentTree
{
	ll max, lazy;
} tree[4 * N + 5];

void pushup(ll id)
{
	ll lson = id << 1, rson = id << 1 | 1;
	tree[id].max = max(tree[lson].max, tree[rson].max);
}

void pushdown(ll id)
{
	if (tree[id].lazy == -INF)
	{
		return ;
	}
	ll lson = id << 1, rson = id << 1 | 1;
	tree[lson].max = max(tree[lson].max, tree[id].lazy);
	tree[lson].lazy = max(tree[lson].lazy, tree[id].lazy);

	tree[rson].max = max(tree[rson].max, tree[id].lazy);
	tree[rson].lazy = max(tree[rson].lazy, tree[id].lazy);

	tree[id].lazy = -INF;
}

void update(ll ql, ll qr, ll val, ll l, ll r, ll id)
{
	if (ql <= l && r <= qr)
	{
		tree[id].max = max(tree[id].max, val);
		tree[id].lazy = max(tree[id].lazy, val);
		return ;
	}
	ll mid = (l + r) / 2, lson = id << 1, rson = id << 1 | 1;
	pushdown(id);
	if (ql <= mid)
	{
		update(ql, qr, val, l, mid, lson);
	}
	if (qr >= mid + 1)
	{
		update(ql, qr, val, mid + 1, r, rson);
	}
	pushup(id);
}

ll query(ll pos, ll l, ll r, ll id)
{
	if (l == r)
	{
		return tree[id].max;
	}
	pushdown(id);
	ll mid = (l + r) / 2, lson = id << 1, rson = id << 1 | 1;
	if (pos <= mid)
	{
		return query(pos, l, mid, lson);
	}
	else
	{
		return query(pos, mid + 1, r, rson);
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ll n = read();
	for (ll i = 1; i <= n; i++)
	{
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	ll q = read();
	while (q--)
	{
		for (ll i = 0; i <= 4 * n; i++)
		{
			tree[i].lazy = -INF;
			tree[i].max = -INF;
		}
		ll L = read(), R = read();
		for (ll l = 1; l <= n; l++)
		{
			for (ll len = L; len <= R; len++)
			{
				ll r = l + len - 1;
				if (r > n)
				{
					break;
				}
				update(l, r, sum[r] - sum[l - 1], 1, n, 1);
//				cout << l << "->" << r << ":_ " << sum[r] - sum[l - 1] << endl;
			}
		}
//		for (ll i = 1; i <= n; i++)
//		{
//			cout << query(i, 1, n, 1) << " ";
//		}
//		cout << endl;
		ull ans = 0;
		for (ll i = 1; i <= n; i++)
		{
			ans = (ans ^ (i * query(i, 1, n, 1)));
		}
		cout << ans << endl;
	}
	return 0;
}


