bool ST_Mem;
# include <bits/stdc++.h>
using namespace std;
# define int long long
typedef long long ll;
typedef unsigned long long ull;
# define fi first
# define se second
# define lc (u << 1)
# define rc (u << 1 | 1)
# define endl '\n'
const int N = 5005, mod = 998244353;

int n, m;
int v[N], v2[N];
int w[N];
int f[N * 2];
struct node
{
	double bi; int id;
	bool operator < (const node &t) const
	{
		return bi != t.bi ? bi > t.bi : (v[id] != v[t.id] ? v[id] > v[t.id] : id < t.id);
	}
} a[N];
bool cmp (int bi1, int id1, int bi2, int id2)
{
	if (bi1 != bi2)
	{
		if (bi1 > bi2)
			return 1;
		else
			return 0;
	}
	if (v[id1] != v[id2])
	{
		if (v[id1] > v[id2])
			return 1;
		else
			return 0;
	}
	if (id1 < id2)
		return 1;
	return 0; 
}
int quick_pow (int a, int b = mod - 2)
{
	int ans = 1;
	while (b)
	{
		if (b & 1)
			ans = ans * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ans;
}
bool ED_Mem;
signed main ()
{
	freopen ("sale.in", "r", stdin); freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	int C, T; cin >> C >> T;
	while (T -- )
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i ++ )
		{
			cin >> v[i];
			v2[i] = v[i] * 2;
		}
		sort (v + 1, v + 1 + n);
		sort (v2 + 1, v2 + 1 + n);
		if (n <= 10)
		{
			int ans = 0;
			for (int s = 0; s < (1 << n); s ++ )
			{
				for (int i = 1; i <= n; i ++ )
				{
					if (s >> (i - 1) & 1)
						w[i] = 2;
					else
						w[i] = 1;
				}
				for (int i = 0; i <= m; i ++ )
					f[i] = 0;
				for (int i = 1; i <= n; i ++ )
				{
					for (int j = m; j >= w[i]; j -- )
						f[j] = max (f[j], f[j - w[i]] + v[i]);
				}
				int yingai = f[m];
				for (int i = 1; i <= n; i ++ )
					a[i] = {(double)v[i] / (double)w[i], i};
				sort (a + 1, a + 1 + n);
				int wode = 0;
				int lft = m;
				for (int i = 1; i <= n; i ++ )
				{
					int id = a[i].id;
					if (lft >= w[id])
					{
						lft -= w[id];
						wode += v[id];
					}
				}
				if (wode == yingai)
					ans = (ans + 1) % mod;
			}
			cout << ans << endl;
		}
		else if (m == 2)
		{
			int ans = 0;
			for (int k = 1; k <= n; k ++ )
			{
				if (k <= n - 2)
				{
					int wode = v[n] + v[n - 1];
					if (wode < v[k] && cmp (2 * v[n], n, v[k], k))
						ans = (ans + quick_pow (2, k - 1)) % mod;
				}
				else if (k == n - 1)
				{
					int wode = v[n];
					for (int i = 1; i <= n; i ++ )
					{
						wode = v[n] + v[i];
						if (wode < v[k] && cmp (2 * v[n], n, v[k], k))
							ans = (ans + quick_pow (2, i - 1)) % mod;
					}
				}
				else
				{
					for (int i = 1; i <= n; i ++ )
					{
						for (int j = i + 1; j <= n; j ++ )
						{
							int wode = v[i] + v[j];
							if (wode < v[k] && cmp (2 * v[j], j, v[k], k))
								ans = (ans + quick_pow (2, i - 1)) % mod;
						}
					}
				}
			}
			for (int k = 1; k <= n; k ++ )
			{
				if (k <= n - 2)
				{
					int wode = v[k];
					if (wode < v[n] + v[n - 1] && cmp (v[k], k, v[n] * 2, n) && cmp (v[k], k, v[n - 1] * 2, n - 1))
						ans = (ans + quick_pow (2, k - 1)) % mod;
				}
				else if (k == n - 1)
				{
					int wode = 0;
					for (int i = 1; i <= n; i ++ )
					{
						wode = v[k];
						if (wode < v[n] + v[i] && cmp (v[k], k, v[i] * 2, i) && cmp (v[k], k, v[n] * 2, n))
							ans = (ans + quick_pow (2, i - 1)) % mod;
					}
				}
				else
				{
					for (int i = 1; i <= n; i ++ )
					{
						for (int j = i + 1; j <= n; j ++ )
						{
							int wode = v[k];
							if (wode < v[i] + v[j] && cmp (v[k], k, 2 * v[i], i) && cmp (v[k], k, 2 * v[j], j))
								ans = (ans + quick_pow (2, i - 1)) % mod;
						}
					}
				}
			}
			for (int i = 1; i < n; i ++ )
			{
				bool flag = 0;
				for (int j = 1; j <= n; j ++ )
				{
					if (!cmp (2 * v[i], i, v[j], j))
					{
						flag = 1;
						break;
					}
				}
				if (!flag)
					ans ++ ;
			}
			cout << (quick_pow (2, n) + mod - ans) % mod << endl;
		}
		else if (m == 2 * n - 1)
			cout << quick_pow (2, n) << endl;
	}
//	cerr << "Used Memory: " << (&ED_Mem - &ST_Mem) / 1024 / 1024 << " MB\n";
	return 0;
}
 
