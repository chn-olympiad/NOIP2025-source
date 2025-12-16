#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;
using pll = pair<ll, ll>;

const ll N = 5005, P = 998244353;

int __, n, m;
ll a[N], ans;

ll qpow(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		if (b & 1)
			(res *= a) %= P;
		(a *= a) %= P;
		b >>= 1;
	}
	return res;
}

void init() {}

namespace brute_force
{
	ll f1[N], res1;
	pll b[N];

	bool check1(int s)
	{
		for (int i = 1; i <= m; ++i)
			f1[i] = 0;
		for (int i = 1, x; i <= n; ++i)
		{
			x = (s >> i - 1 & 1) + 1;
			b[i] = {x, a[i]};
			for (int j = m; j >= x; --j)
				f1[j] = max(f1[j], f1[j - x] + a[i]);
		}
		sort(b + 1, b + n + 1, [](const pll &x, const pll &y)
			 { return x.second / x.first < y.second / y.first; });
		res1 = 0;
		for (int i = n, j = m; i >= 1 && j; --i)
		{
			if (j >= b[i].first)
			{
				res1 += b[i].second;
				j -= b[i].first;
			}
		}
		return res1 == f1[m];
	}

	void solve1()
	{
		ans = 0;
		for (int i = 0; i < 1 << n; ++i)
			ans += check1(i);
		cout << ans << endl;
	}

	void solve2()
	{
		for (int i = n - 1; i >= 1; --i)
		{
			if (a[i] << 1 <= a[n])
				break;
		}
		cout << ans << endl;
	}
}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	sort(a + 1, a + n + 1);
	if (__ <= 5)
		return brute_force::solve1();
	if (a[1] == a[n])
	{
		cout << qpow(2, n) << endl;
		return;
	}
	if (m == 2)
		return brute_force::solve2();
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
#ifndef ONLINE_JUDGE
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	int _ = 1;
	cin >> __ >> _;
	init();
	while (_--)
		solve();
	return 0;
}