#include <bits/stdc++.h>
typedef long long LL;
typedef std::pair<int, int> pii;
#define MP std::make_pair
#define fi first
#define se second
int read()
{
	int s = 0; int c = getchar(), f = 1;
	for (; !isdigit(c); c = getchar()) f ^= (c == '-');
	for (; isdigit(c); c = getchar()) s = s * 10 + (c ^ 48);
	return f ? s : -s;
} 
template<typename T> void write(T x, char end = '\n')
{
	if (x < 0) putchar('-'), x = -x;
	static int d[100]; int cur = 0;
	do { d[++cur] = x % 10; } while (x /= 10);
	while (cur) putchar(48 ^ d[cur--]);
	putchar(end);
}
const int inf = 0x3f3f3f3f;
const LL INF = 0x3f3f3f3f3f3f3f3fll;
template<typename T> void Fmax(T &x, T y){ if (x < y) x = y; }
template<typename T> void Fmin(T &x, T y){ if (y < x) x = y; }
const int MOD = 998244353;
int fplus(int x, int y){ return (x += y) >= MOD ? x - MOD : x; }
int fminus(int x, int y){ return (x -= y) < 0 ? x + MOD : x; }
void Fplus(int &x, int y){ if ((x += y) >= MOD) x -= MOD; }
void Fminus(int &x, int y){ if ((x -= y) < 0) x += MOD; }
int fpow(int x, int y = MOD - 2)
{
	int res = 1;
	for (; y; y >>= 1) 
		if (y & 1) res = (LL)res * x % MOD;
	return res;
}
const int MAXN = 5005;
int Ttype, Tcnt;
int n, m, a[MAXN], rec[MAXN];
int pw[MAXN], comb[MAXN][MAXN];
void init_math()
{
	pw[0] = 1;
	for (int i = 1; i <= 5000; i++) pw[i] = fplus(pw[i - 1], pw[i - 1]);
	for (int i = 0; i <= 5000; i++)
	{
		comb[i][0] = 1;
		for (int j = 1; j <= i; j++)
			comb[i][j] = fplus(comb[i - 1][j], comb[i - 1][j - 1]);
	}
}
void mian()
{
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	std::sort(a + 1, a + n + 1, std::greater<int>());
	int ans = pw[n];
	memset(rec, 0, (n + 1) << 2);
	for (int i = 2, j = 0; i <= n; i++)
	{
		while (a[j + 1] >= 2 * a[i]) j++;
		for (int k = j + 1, p = i; k < i && a[k] > a[i]; k++)
		{
			while (p < n && a[p + 1] >= a[k] - a[i]) p++;
			if (m - 1 - k >= 0 && m - 1 - k <= i - 2)
				Fplus(rec[p], comb[i - 2][m - 1 - k]);
//				Fminus(ans, (LL)comb[i - 2][m - 1 - k] * pw[n - p] % MOD);
//			int k < m ? comb[i - 2][m - 1 - k] : 0;
//			for (int a = 0; a <= k - 1 && a <= m - k - 1; a++)
//				Fplus(s, (LL)comb[i - k - 1][m - k - 1 - a] * comb[k - 1][a] % MOD);
//			printf("%d %d: %d\n", i, k, (LL)s * pw[n - p] % MOD);
		}
	}
	for (int p = 1; p <= n; p++)
		Fminus(ans, (LL)rec[p] * pw[n - p] % MOD);
	write(ans);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init_math();
	for (Ttype = read(), Tcnt = read(); Tcnt--; )
		mian();
	return 0;
}
