#include <bits/stdc++.h>
using namespace std;

constexpr int N = 5005, MOD = 998244353;

int cid, t, n, m;
array<int, N> a, p, w, ok, fac, ifac, powe2;
array<int, N> v;

inline bool cmp(int x, int y)
{
	if (v[x] != v[y]) return v[x] > v[y];
	if (a[x] != a[y]) return a[x] > a[y];
	return x < y;
}

inline bool cmp2(int x, int y)
{
	return (a[x] != a[y] ? (a[x] > a[y]) : (x < y));
} 

inline int qpow(int a, int b)
{
	int res = 1, base = a;
	while (b)
	{
		if (b & 1) res = 1ll * res * base % MOD;
		base = 1ll * base * base % MOD;
		b >>= 1;
	}
	return res;
}

inline int binom(int n, int m)
{
	if (n < m || n < 0 || m < 0) return 0;
	return 1ll * fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	powe2[0] = 1;
	for (int i = 1; i < N; i++) powe2[i] = 2ll * powe2[i - 1] % MOD;
	fac[0] = 1;
	for (int i = 1; i < N; i++) fac[i] = 1ll * fac[i - 1] * i % MOD;
	ifac[N - 1] = qpow(fac[N - 1], MOD - 2);
	for (int i = N - 2; i >= 0; i--) ifac[i] = 1ll * ifac[i + 1] * (i + 1) % MOD;
	cin >> cid >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		int ans = powe2[n];
		for (int i = 1; i <= n; i++) p[i] = i;
		sort(p.begin() + 1, p.begin() + n + 1, cmp2);
		for (int i = 1; i <= n; i++)
		{
			// lst one
			int cc = 0, nowi = n, sum = 0;
			for (int j = i - 1; j >= 1; j--)
			{
				if (j < i) cc += (a[p[j + 1]] >= 2 * a[p[i]]);
				if (a[p[i]] == a[p[j]]) continue;
				if (a[p[j]] >= 2 * a[p[i]]) continue;
				int res = 0;
				int xx = i - cc - 1;
				res = binom(i - 2 - cc, m - 1 - j);
				int lim = min(a[p[j]] / 2, a[p[j]] - a[p[i]] - 1);
				while (nowi > i && a[p[nowi]] <= lim)
				{
					sum += powe2[n - nowi], sum >= MOD ? sum -= MOD : 0;
					nowi--;
				}
				ans -= 1ll * sum * res % MOD, ans < 0 ? ans += MOD : 0;
				if (a[p[i]] < a[p[j]]) ans -= res, ans < 0 ? ans += MOD : 0;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
