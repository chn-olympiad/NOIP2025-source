# include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 5e3 + 10;
const int mod = 998244353;
int n, m;
int a[N];
int f[N][N];// 赋值到第i个，共有x个1 
int cnt[N];
int ans;
int inv[N], fac[N], sum[N];
int qpow(int x, int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1; 
	}
	return res;
}
int C(int x, int y)
{
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}
void solve()
{
	memset(f, 0, sizeof f);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i];
	}
	sort(a + 1, a + 1 + n);
	for (int i = 2; i <= n; i ++)
	{
		int pos = lower_bound(a + 1, a + 1 + i, a[i] * 1.0 / 2) - a;
		cnt[i] = i - pos;
		if (a[pos] == a[i] * 1.0 / 2) cnt[i] --;
		//cout << pos << ' ';
	}
	f[1][1] = (m >= 1);
	f[1][0] = (m >= 2);
	for (int i = 2; i <= n; i ++)
	{
		for (int x = 0; x <= i; x ++)
		{
			if (x) f[i][x] = (f[i][x] + f[i - 1][x - 1]) % mod;
			int res = 0;
			for (int j = i - 1; j > i - 1 - cnt[i]; j --) res = (res + C(j, x - 1)) % mod;
			f[i][x] = ((f[i][x] + f[i - 1][x] - res % mod) % mod + mod) % mod;
		}
	}
	
	for (int i = 0; i <= n; i ++)
	{
		ans = (ans + f[n][i]) % mod;
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	fac[0] = 1;
	for (int i = 1; i <= 5000; i ++)
	{
		fac[i] = fac[i - 1] * i % mod;
		inv[i] = qpow(fac[i], mod - 2);
	}
	while (T --) solve();
	return 0;
}
