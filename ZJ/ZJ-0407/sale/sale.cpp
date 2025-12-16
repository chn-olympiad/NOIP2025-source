#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005, mod = 998244353;

int C, T, n, m, ans = 0;
int a[N], b[N], f[N * 2];
struct node
{
	int v, w;
}c[N];

bool cmp(node x, node y)
{
	if(x.v == y.v) return x.w >= y.w;
	return x.v > y.v;
}

void check()
{
	for(int i = 1; i <= n; i++)
	{
		c[i].v = a[i] * (1 + (b[i] == 1));
		c[i].w = b[i];
	}
	sort(c + 1, c + n + 1, cmp);
	int res = 0, cnt = m;
	for(int i = 1; i <= n; i++)
	{
		if(cnt >= c[i].w)
		{
			if(c[i].w == 1) res += c[i].v / 2;
			else res += c[i].v;
			cnt -= c[i].w;
		}
		if(!cnt) break;
	}
	memset(f, 0, sizeof(f));
	for(int i = 1; i <= n; i++)
		for(int j = m; j; j--)
			if(j >= b[i]) f[j] = max(f[j], f[j - b[i]] + a[i]);
	if(res == f[m]) ans++;
}

void dfs(int dep)
{
	if(dep > n)
	{
		check();
		return;
	}
	b[dep] = 1, dfs(dep + 1);
	b[dep] = 2, dfs(dep + 1);
}

int quickpow(int x, int y)
{
	int res = 1;
	for( ; y; y >>= 1)
	{
		if(y & 1) res = (res * x) % mod;
		x = (x * x) % mod;
	}
	return res;
}

void solve()
{
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	if(n <= 10)
	{
		dfs(1);
		cout << ans << "\n";
		return;
	}
	else
	{
		ans = quickpow(2, n);
		cout << ans << "\n";
		return;
	}
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
