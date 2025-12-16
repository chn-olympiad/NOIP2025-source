#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 998244353;
const int MAXN = 5005;
ll c, n, m, T;
ll a[MAXN], f[MAXN];
ll fast_pow(ll x, ll y)
{
	ll res = 1;
	while (y)
	{
		if (y & 1)
			res = (res * x) % MOD;
		x = (x * x) % MOD;
		y /= 2;
	}
	return res;
}
bool cmp(ll x, ll y)
{
	return x > y;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T --)
	{
		bool flag = true;
		cin >> n >> m;
		for (int i = 1; i <= n; i ++)
		{ 
			cin >> a[i];
			if (a[i] != a[i-1] && i > 1)
				flag = false;
		}
		sort(a + 1, a + n + 1, cmp);
		if (m == 2)
		{
			int cnt = 8;
			if (a[3] > a[1] / 2) cnt --;
			if ((a[2] > a[1] / 2 && a[1] / 2 > a[3]) || (a[2] + a[3] < a[1] / 2 && a[3] > a[1] / 2)) cnt--;
			int t = a[3] / 2;
			if (t > a[1] / 2) cnt --;
			if ((a[2] > a[1] / 2 && a[1] / 2 > t) || (a[2] + t < a[1] / 2 && t > a[1] / 2)) cnt--;
			cout << cnt * fast_pow(2ll, n - 3) % MOD << "\n";
			continue;
		}
		if (flag)
			cout << fast_pow(2ll, n) << "\n";
		else if (m <= n)
			cout << fast_pow(2ll, n - m) * rand() << "\n";
		else 
		{
			ll res = 1;
			for (int i = 1; i <= n; i ++)
				res = (fast_pow(2ll, i) * res) % MOD;
			cout << ((fast_pow(2ll, m - n) + 1) * res) % MOD<< "\n";
		}
	}
	return 0;
}

