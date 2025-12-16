#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int mo = 998244353, inf = 0x3f3f3f3f;
int qpw(int x, int y)
{
	int ret = 1;
	while(y)
	{
		if(y & 1)
		{
			ret = (ull)ret * x % mo;
		}
		x = (ull)x * x % mo;
		y >>= 1;
	}
	return ret;
}
int testid, n, m, fac[5005], invfac[5005], pw2[5005], w[5005], ans, p[5005];
ll a[5005], dp[12][22];
int binom(int n, int m)
{
	if(m > n || m < 0)
	{
		return 0;
	}
	return (ull)fac[n] * invfac[m] % mo * invfac[n - m] % mo;
}
bool cmp(int x, int y)
{
	if(a[x] * w[y] == a[y] * w[x])
	{
		return a[x] > a[y];
	}
	return a[x] * w[y] > a[y] * w[x];
}
bool chk()
{
	memset(dp, ~inf, sizeof dp);
	dp[0][0] = 0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp[i][j] = dp[i - 1][j];
			if(j >= w[i])
			{
				dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
			}
		}
	}
	ll mx = 0;
	for(int i=0;i<=m;i++)
	{
		mx = max(mx, dp[n][i]);
	}
	for(int i=1;i<=n;i++)
	{
		p[i] = i;
	}
	sort(p + 1, p + n + 1, cmp);
	int nww = 0;
	ll sum = 0;
	for(int i=1;i<=n;i++)
	{
		if(nww + w[p[i]] <= m)
		{
			sum += a[p[i]]; nww += w[p[i]];
		}
	}
	return sum == mx;
}
void srh(int x)
{
	if(x > n)
	{
		ans += chk();
		return;
	}
	w[x] = 1;
	srh(x + 1);
	w[x] = 2;
	srh(x + 1);
}
void solve()
{
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i];
	}
	if(testid <= 5)
	{
		ans = 0;
		srh(1);
		cout << ans << endl;
		return;
	}
	if(testid == 10 || testid == 11 || testid == 12 || testid == 18 || testid == 19 || testid == 20 || testid == 16)
	{
		cout << pw2[n] << endl;
		return;
	}
	if(testid == 17)
	{
		ans = ((ll)pw2[n] - n + mo) % mo;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				w[j] = 2;
				p[j] = j;
			}
			w[i] = 1;
			ll mx, sum2 = 0, mn2 = 1e18;
			for(int j=1;j<=n;j++)
			{
				if(w[j] == 2)
				{
					sum2 += a[j];
					mn2 = min(mn2, a[j]);
				}
			}
			mx = max(a[i] + sum2 - mn2, sum2);
			sort(p + 1, p + n + 1, cmp);
			int nww = 0;
			ll sum = 0;
			for(int i=1;i<=n;i++)
			{
				if(nww + w[p[i]] <= m)
				{
					sum += a[p[i]]; nww += w[p[i]];
				}
			}
			(ans += (sum == mx)) %= mo;
		}
		cout << ans << endl;
		return;
	}
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw2[0] = 1;
	for(int i=1;i<5005;i++)
	{
		pw2[i] = (pw2[i - 1] << 1) % mo;
	}
	fac[0] = 1;
	for(int i=1;i<5005;i++)
	{
		fac[i] = (ull)fac[i - 1] * i % mo;
	}
	invfac[5004] = qpw(fac[5004], mo - 2);
	for(int i=5003;i+1;i--)
	{
		invfac[i] = (ull)invfac[i + 1] * (i + 1) % mo;
	}
	int tt;
	cin >> testid >> tt;
	while(tt--)
	{
		solve();
	}
	return 0;
}
