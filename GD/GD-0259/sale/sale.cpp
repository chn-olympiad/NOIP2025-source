#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 998244353;
const int N = 5005;

int sub, T;
int n, m, a[N];

ll pw2[N], ans;
ll fact[N], ifac[N], inv[N];

ll ksm(ll a, ll k = mod - 2)
{
	ll res = 1;
	while (k)
	{
		if (k & 1) res = res * a % mod;
		a = a * a % mod; k >>= 1;
	}
	return res;
}

ll comb(int n, int m)
{
	return fact[n] * ifac[m] % mod * ifac[n - m] % mod;
}

void init()
{
	inv[1] = 1;
	fact[0] = fact[1] = 1;
	ifac[0] = ifac[1] = 1;
	for (int i = 2; i < N; ++i)
	{
		inv[i] = (mod - mod / i) * inv[mod % i] % mod;
		fact[i] = fact[i - 1] * i % mod;
		ifac[i] = ifac[i - 1] * inv[i] % mod;
	}	
}



void solve()
{
	scanf("%d%d", &n, &m);
	
	pw2[0] = 1;
	for (int i = 1; i <= n; ++i)
	{
		scanf("%d", &a[i]);
		pw2[i] = pw2[i - 1] * 2 % mod;
	}
	
	if (sub == 18)
	{
		printf("%lld\n", pw2[n]);
		return;
	}
	
	sort(a + 1, a + 1 + n, greater<int>{});
	a[0] = 2e9 + 5; ans = 1;
	
	for (int i = 1; i <= n; ++i)
	{
		int pos = n;
		for (int j = i + 1; j <= n; ++j)
		{
			while (a[pos] < a[i] + a[j]) --pos;
			ans += comb(m, m - pos);
		}
	}
	
	if (m & 1)
	{
		ans += n;
	}
	else
	{
		int pos = n;
		for (int i = n; i >= 1; --i)
		{
			while (a[pos] <= a[i] * 2) --pos;
			ans += pw2[pos];
		}
	}
	
	printf("%lld\n", ans);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	scanf("%d%d", &sub, &T);
	while (T--) solve();
	return 0;
}
