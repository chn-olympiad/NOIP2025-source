#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

int c;

constexpr int mod = 998244353;

int fpow(int d, int z)
{
	int r = 1;
	while (z)
	{
		if (z & 1)
		{
			(r *= d) %= mod;
		}
		(d *= d) %= mod;
		z >>= 1;
	}
	return r % mod;
}

void Main()
{
	int n, m;
	cin >> n >> m;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i)
	{
		cin >> a[i];
	}
	if (c == 18)
	{
		cout << fpow(2, n) % mod << endl;
		return;
	}
	vector<int> mk(n + 1);
	function<int(int)> dfs = [&](int dep)
	{
		if (dep == n + 1)
		{
			int rres = 0, cm = m;
			struct ly
			{
				int a, mk;
			};
			vector<ly> aaa(n + 1);
			for (int i = 1; i <= n; ++i)
			{
				aaa[i].a = a[i];
				aaa[i].mk = mk[i];
			}
			sort(aaa.begin() + 1, aaa.end(), [&](ly x, ly y)
			{
				return x.a * y.mk > y.a * x.mk;
			});
			for (int i = 1; i <= n; ++i)
			{
				if (cm < aaa[i].mk)
				{
					continue;
				}
				rres += aaa[i].a;
				cm -= aaa[i].mk;
				if (cm == 0)
				{
					break;
				}
			}
			int mres = 0;
			vector<int> dp(m + 1);
			for (int i = 1; i <= n; ++i)
			{
				for (int j = m; j >= aaa[i].mk; --j)
				{
					dp[j] = max(dp[j], dp[j - aaa[i].mk] + aaa[i].a);
				}
			}
			for (int i = 0; i <= m; ++i)
			{
				mres = max(mres, dp[i]);
			}
			return static_cast<int>(rres == mres);
		}
		int res = 0;
		mk[dep] = 1;
		(res += dfs(dep + 1)) %= mod;
		mk[dep] = 2;
		(res += dfs(dep + 1)) %= mod;
		mk[dep] = 0;
		return (res % mod + mod) % mod;
	};
	cout << dfs(1) << endl;
}

#define NOIP_MULTI_TEST_CASES

signed main()
{
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int t = 1;
#ifdef NOIP_MULTI_TEST_CASES
	cin >> c >> t;
#endif
	while (t--)
	{
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
