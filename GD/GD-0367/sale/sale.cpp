#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

const int MAXN = 1e5 + 5;
const int N = 1e5;
const int MOD = 998244353;

int Qpow(int a, int b)
{
	if (b < 0)
		return 1;
	int base = a, ans = 1;
	while (b)
	{
		if (b & 1)
			ans = 1ll * ans * base % MOD;
		base = 1ll * base * base % MOD;
		b >>= 1;
	}
	return ans;
}

int Inv(int a)
{
	return Qpow(a, MOD - 2);
}

int fac[MAXN], ifac[MAXN];

void Init()
{
	fac[0] = 1;
	for (int i = 1; i <= N; i++)
		fac[i] = 1ll * fac[i - 1] * i % MOD;
	ifac[N] = Inv(fac[N]);
	for (int i = N - 1; ~i; i--)
		ifac[i] = 1ll * ifac[i + 1] * (i + 1) % MOD;
}

int C(int n, int m)
{
	if (n < 0 || m < 0 || n < m)
		return 0;
	if (!m)
		return 1;
	if (!n)
		return 0;
	return 1ll * fac[n] * ifac[n - m] % MOD * ifac[m] % MOD;
}

int n, m, hhh;
int a[MAXN], w[MAXN];

struct node
{
	double v;
	int a, w;
	bool operator < (const node &t) const
	{
		if (v == t.v)
			return a > t.a;
		return v > t.v;
	}
}p[MAXN];

ll Calc1()
{
	for (int i = 1; i <= n; i++)
		p[i].v = 1.0 * a[i] / w[i], p[i].a = a[i], p[i].w = w[i];
	sort(p + 1, p + n + 1);
	int mm = m;
	ll valt = 0;
	for (int i = 1; i <= n; i++)
		if (mm >= p[i].w)
			mm -= p[i].w, valt += p[i].a;
	return valt;
}

const int NN = 5e6;

ll dp[NN];

ll Calc2()
{
	memset(dp, 0, sizeof(ll) * (m + 2));
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= w[i]; j--)
			dp[j] = dp[j - w[i]] + a[i];
	return dp[m];
}

void Dfs(int pos)
{
	if (pos > n)
	{
		ll ans1 = Calc1();
		ll ans2 = Calc2();
//		printf("%d %d\n", ans1, ans2);
		if (ans1 == ans2)
			hhh++;
		return;
	}
	w[pos] = 1;
	Dfs(pos + 1);
	w[pos] = 2;
	Dfs(pos + 1);
}

// notice r !! 

int main()
{
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	Init();
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--)
	{
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++)
			scanf("%d", a + i);
		if (1ll * n * m <= (ll)1e8)
		{
			hhh = 0;
			Dfs(1);
			printf("%d\n", hhh);
			continue;
		}
		sort(a + 1, a + n + 1);
//		for (int i = 1; i <= n; i++)
//			printf("%d ", a[i]);
//		puts("");
		int ans = 0;
		for (int i = 1; i <= n; i++)
		{
			int nw = lower_bound(a + 1, a + n + 1, 2 * a[i]) - a;
			int p = n - nw + 1, q = n - i - p;
			int t = 0;
			for (int y = 0; y <= min(p, m - 2 - p); y++)
				t = (t + 1ll * C(p, y) * C(q - 1, m - 2 - p - y) % MOD) % MOD;
//			int t = C(n - i - 1, m - 2 - p);
			if (!t)
				continue;
			int res = 0;
			for (int j = 0; j < i; j++)
			{
				int cr = upper_bound(a + 1, a + n + 1, a[i] + a[j]) - a;
				if (cr <= n)
					res = (res + 1ll * (nw - cr) * Qpow(2, j - 1) % MOD) % MOD;
			}
//			printf("!! %d %d %d %d\n", i, p, t, res);
			ans = (ans + 1ll * t * res % MOD) % MOD;
		}
		ans = (Qpow(2, n) - ans + MOD) % MOD;
		printf("%d\n", ans);
	}
	return 0;
}
