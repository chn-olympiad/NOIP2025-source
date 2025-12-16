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
const int N = 8005;

int n, m;
vector <int> e[N];
int a[N];
ll ans = 0;
int dfn[N], otdfn[N], Tm, rk[N];
void dfs2 (int u, int fa)
{
	dfn[u] = ++ Tm, rk[Tm] = u;
	for (int v : e[u])
	{
		if (v == fa)
			continue;
		dfs2 (v, u);
	}
	otdfn[u] = Tm;
}
int getmex (int l, int r)
{
	unordered_map <int, int> mp;
	for (int i = l; i <= r; i ++ )
		mp[a[rk[i]]] ++ ;
	for (int i = 0; i <= n; i ++ )
	{
		if (!mp[i])
			return i;
	}
	return n + 1;
}
ll calc ()
{
	ll sum = 0;
	for (int i = 1; i <= n; i ++ )
		sum += getmex (dfn[i], otdfn[i]);
	return sum;
}
void dfs (int dep, int mn)
{
	if (dep > n)
	{
		if (mn != 0)
			return;
		ans = max (ans, calc ());
		return;
	}
	if (dep == n && mn != 0)
	{
		a[dep] = 0;
		dfs (dep + 1, min (mn, 0));
	}
	for (int i = 0; i < n; i ++ )
	{
		a[dep] = i;
		dfs (dep + 1, min (mn, i));
	}
}
bool ED_Mem;
signed main ()
{
	freopen ("tree.in", "r", stdin); freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	int T; cin >> T;
	while (T -- )
	{
		for (int i = 1; i <= n; i ++ )
			e[i].clear ();
		cin >> n >> m;
		for (int i = 2; i <= n; i ++ )
		{
			int fa; cin >> fa;
			e[fa].push_back (i);
		}
		Tm = 0;
		dfs2 (1, 0);
		ans = 0;
		dfs (1, 1000000000);
		cout << ans << endl;
	}
//	cerr << "Used Memory: " << (&ED_Mem - &ST_Mem) / 1024 / 1024 << " MB\n";
	return 0;
}

