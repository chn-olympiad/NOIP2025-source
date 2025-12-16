bool ST_Mem;
# include <bits/stdc++.h>
using namespace std;
//# define int long long
typedef long long ll;
typedef unsigned long long ull;
# define fi first
# define se second
# define lc (u << 1)
# define rc (u << 1 | 1)
# define endl '\n'
const int N = 50005;

int n, q;
int a[N];
int sum[N];
ll getsum (int l, int r)
{
	return sum[r] - sum[l - 1];
}
struct SegmentTree
{
	struct tree
	{
		ll mx, tag;
	} tr[N << 2];
	void build (int u, int l, int r)
	{
		if (l == r)
		{
			tr[u].mx = tr[u].tag = -1e18;
			return;
		}
		int mid = (l + r) >> 1;
		build (lc, l, mid), build (rc, mid + 1, r);
	}
	void pushup (int u)
	{
		tr[u].mx = max (tr[lc].mx, tr[rc].mx);
	}
	void gettag (int u, ll w)
	{
		tr[u].mx = max (tr[u].mx, w);
		tr[u].tag = max (tr[u].tag, w);
	}
	void pushdown (int u)
	{
		if (!tr[u].tag)
			return;
		gettag (lc, tr[u].tag), gettag (rc, tr[u].tag);
		tr[u].tag = -1e18; 
	}
	void modify (int u, int l, int r, int x, int y, int w)
	{
		if (x <= l && y >= r)
		{
			gettag (u, w);
			return;
		}
		pushdown (u);
		int mid = (l + r) >> 1;
		if (x <= mid)
			modify (lc, l, mid, x, y, w);
		if (y > mid)
			modify (rc, mid + 1, r, x, y, w);
		pushup (u);
	}
	ll query (int u, int l, int r, int x)
	{
		if (l == r)
			return tr[u].mx;
		pushdown (u);
		int mid = (l + r) >> 1; ll ans = -1e18;
		if (x <= mid)
			ans = max (ans, query (lc, l, mid, x));
		else
			ans = max (ans, query (rc, mid + 1, r, x));
		return ans;
	}
} seg;
ll mx[N][33];
ull nb[32][32];
bool ED_Mem;
signed main ()
{
	freopen ("query.in", "r", stdin); freopen ("query.out", "w", stdout);
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	cin >> n;
	for (int i = 1; i <= n; i ++ )
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int len = 1; len <= 32; len ++ )
	{
		seg.build (1, 1, n);
		for (int i = 1; i + len - 1 <= n; i ++ )
		{
			int j = i + len - 1;
			seg.modify (1, 1, n, i, j, getsum (i, j));
		}
		for (int i = 1; i <= n; i ++ )
			mx[i][len] = seg.query (1, 1, n, i);
	}
	for (int l = 1; l <= 32; l ++ )
	{
		for (int r = l; r <= 32; r ++ )
		{
			ull ans = 0;
			for (int i = 1; i <= n; i ++ )
			{
				ll sb = -1e18;
				for (int len = l; len <= r; len ++ )
					sb = max (sb, mx[i][len]);
				ull now = i * sb;
				ans = ans ^ now;
			}
			nb[l][r] = ans;
		}
	}
	cin >> q;
	while (q -- )
	{
		int l, r; cin >> l >> r;
		if (r <= 32)
		{
			cout << nb[l][r] << endl;
			continue;
		}
		seg.build (1, 1, n);
		for (int len = l; len <= r; len ++ )
		{
			for (int i = 1; i + len - 1 <= n; i ++ )
			{
				int j = i + len - 1;
				seg.modify (1, 1, n, i, j, getsum (i, j));
			}
		}
		ull ans = 0;
		for (int i = 1; i <= n; i ++ )
		{
			ull now = i * seg.query (1, 1, n, i);
			ans = ans ^ now; 
		}
		cout << ans << endl;
	}
//	cerr << "Used Memory: " << (&ED_Mem - &ST_Mem) / 1024 / 1024 << " MB\n";
	return 0;
}

