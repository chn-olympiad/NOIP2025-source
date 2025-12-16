#include<bits/stdc++.h>
#define int long long
#define void inline void
using namespace std;
const int mod = 998244353, maxn = 1e+4 + 4;
int ovo, T, n, m, ans;
int a[maxn], f[maxn], w[maxn];
struct op
{
	int x, w;
	friend bool operator < (const op &x, const op &y)
	{
		if (x.x * y.w != x.w * y.x)
		{
			return x.x * y.w > x.w * y.x;
		}
		return x.x > y.x;
	}	
}b[maxn];
inline int qpow(int x, int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1)
		{
			res = res * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
void solve(int d)
{
	for (int i = 1; i <= m; i++)
	{
		f[i] = 0;
	}
	for (int i = 1; i <= n; i++)
	{
		if ((d >> (i - 1)) & 1)
		{
			w[i] = 2;
		}	
		else
		{
			w[i] = 1;
		}
		b[i] = {a[i], w[i]};
	}
//	for (int i = 1; i <= n; i++)
//	{
//		cerr << w[i] << ' ';
//	}
//	cerr << '\n';
	sort(b + 1, b + n + 1);
	for (int i = 1; i <= n; i++)
	{
		for (int j = m; j >= w[i]; j--)
		{
			f[j] = max(f[j], f[j - w[i]] + a[i]);	
		}	
	}
	int res = 0, o = m;
	for (int i = 1; i <= n; i++)
	{
		if (o >= b[i].w)
		{
			o -= b[i].w;
			res += b[i].x;
		}
	}
//	cerr << "res: " << res << " f: " << f[m] << '\n';
	if (res == f[m])
	{
		ans++;
	}
}
void GOGOGO()
{
	cin >> n >> m;
	bool flag = 1;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	for (int i = 2; i <= n; i++)
	{
		if (a[i] != a[1])
		{
			flag = 0;
			break;
		}
	}
	if (flag)
	{
		cout << qpow(2, n) << '\n';
		return;
	}
	ans = 0;
	for (int i = 0; i < (1ll << n); i++)
	{
		solve(i);
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> ovo >> T;
	while (T--)
	{
		GOGOGO();
	}
	return 0;
}

