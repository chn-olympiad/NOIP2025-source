#include <algorithm>
#include <cstdio>
#include <iostream>
using namespace std;
typedef pair <int, int> PII;
const int N = 5e3 + 5, P = 998244353;
int c, t, n, m, ans, a[N];
int f[N][N];

void read(int &x)
{
	x = 0;char c = getchar();
	while(c < 48 || 57 < c)c = getchar();
	while(48 <= c && c <= 57)x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
}

int qpow(int a, int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1)res = 1ll * res * a % P;
		a = 1ll * a * a % P;
		b >>= 1;
	}
	return res;
}

int fac[N], inv[N];
void init(int n)
{
	fac[0] = inv[0] = 1;
	for(int i = 1;i <= n;i++)fac[i] = 1ll * fac[i - 1] * i % P;
	inv[n] = qpow(fac[n], P - 2);for(int i = n - 1;i >= 1;i--)inv[i] = 1ll * inv[i + 1] * (i + 1) % P;
}
int C(int n, int m){return (n < m) ? 0 : 1ll * fac[n] * inv[m] % P * inv[n - m] % P;}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	read(c), read(t), init(5e3);
	while(t--)
	{
		read(n), read(m);
		for(int i = 1;i <= n;i++)read(a[i]);
		ans = qpow(2, n), sort(a + 1, a + n + 1);
		if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
		{
			int tmp = 0, cnt1 = n - (upper_bound(a + 1, a + n + 1, a[n] >> 1) - a);
			for(int i = n - 1;a[i] > (a[n] >> 1);i--)
			{
				int pos = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a - 1;
				tmp = (tmp + qpow(2, pos)) % P;
			}
			ans = (ans - tmp + P) % P;
			printf("%d\n", ans);
		}
		else if(c == 18)printf("%d\n", qpow(2, n));
		else
		{
//			for(int i = 0;i <= n;i++)
//				for(int j = 0;j <= i;j++)
//					f[i][j] = 0;
//			for(int i = 0;i <= n;i++)
//				for(int j = 0;j <= i;j++)
//					for(int k = 0;k <= min(j, m - j - 2);k++)
//						f[i][j] = (f[i][j] + 1ll * C(i - j, m - 2 - j - k) % P * C(j, k) % P) % P;
//			for(int j = 1;j <= n;j++)
//			{
//				int tmp = 0, posi = upper_bound(a + 1, a + n + 1, a[j] >> 1) - a;
//				for(int i = posi;i < j;i++)
//				{
//					if(a[i] == a[j])break;
//					int posk = lower_bound(a + 1, a + n + 1, a[j] - a[i]) - a - 1;
//					tmp = (tmp + 1ll * f[n - i - 1][n - j] * qpow(2, posk) % P) % P;
//				}
//				ans = (ans - tmp + P) % P;
//			}
			for(int j = 1;j <= n;j++)
			{
				int posi = upper_bound(a + 1, a + n + 1, a[j] >> 1) - a;
				for(int x = 0;x <= n - j;x++)
				{
					if(m - 1 <= (x << 1) + (n - j - x))break;
					int tmp = 0, y = m - (x << 1) - (n - j - x) - 1;
					for(int i = posi;i < j;i++)
					{
						if(a[i] == a[j] || j - i < y)break;
						int posk = lower_bound(a + 1, a + n + 1, a[j] - a[i]) - a - 1;
						tmp = (tmp + 1ll * C(j - i - 1, y - 1)* qpow(2, posk) % P) % P;
					}
					ans = (ans - 1ll * tmp * C(n - j, x) % P + P) % P;
				}
			}
			printf("%d\n", ans);
		}
	}
	return 0;
}
