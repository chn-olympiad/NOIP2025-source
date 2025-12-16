#include <bits/stdc++.h>
using namespace std;
const int N = 3010, inf = 1e9;
int n, m, a[N];
int sum[N];
int tr[N][N << 2];
int laz[N][N << 2];
int f[N][N];
void pushdown(int len, int k)
{
	if (laz[len][k] == -inf) return;
	laz[len][k << 1] = max(laz[len][k << 1], laz[len][k]);
	tr[len][k << 1] = max(tr[len][k << 1], laz[len][k]);
	laz[len][k << 1 | 1] = max(laz[len][k << 1 | 1], laz[len][k]);
	tr[len][k << 1 | 1] = max(tr[len][k << 1 | 1], laz[len][k]);
	laz[len][k] = -inf;
}
void pushup(int len, int k)
{
	tr[len][k] = max(tr[len][k << 1], tr[len][k << 1 | 1]);
}
void update(int len, int k, int l, int r, int x, int y, int p)
{
	if (x <= l && r <= y)
	{
		tr[len][k] = max(tr[len][k], p);
		laz[len][k] = max(laz[len][k], p);
		return;
	}
	pushdown(len, k);
	int mid = l + r >> 1;
	if (x <= mid) update(len, k << 1, l, mid, x, y, p);
	if (mid + 1 <= y) update(len, k << 1 | 1, mid + 1, r, x, y, p);
	pushup(len, k);
}
int query(int len, int k, int l, int r, int x)
{
	if (l == r) return tr[len][k];
	pushdown(len, k);
	int mid = l + r >> 1;
	if (x <= mid) return query(len, k << 1, l, mid, x);
	else return query(len, k << 1 | 1, mid + 1, r, x);
}
void solve()
{
	cin >> n;
	for (int len = 1; len <= n; len ++)
		for (int i = 1; i <= 3000 * 4; i ++) laz[len][i] = tr[len][i] = -inf;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int len = 1; len <= n; len ++)
	{
		for (int i = 1; i + len - 1 <= n; i ++)
		{
			int j = i + len - 1;
			int val = sum[j] - sum[i - 1];
			update(len, 1, 1, n, i, j, val);
		}
	}
	for (int len = 1; len <= n; len ++)
	{
		for (int i = 1; i <= n; i ++)
		{
			f[len][i] = query(len, 1, 1, n, i);
		}
	}
	cin >> m;
	int x, y;
	for (int ii = 1; ii <= m; ii ++)
	{
		cin >> x >> y;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i ++)
		{
			int mx = -inf;
			for (int len = x; len <= y; len ++)
			{
				mx = max(mx, f[len][i]);
			}
			unsigned long long val = i * mx;
			ans ^= val;
		}
		cout << ans << '\n';
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	solve();
	return 0;
}

