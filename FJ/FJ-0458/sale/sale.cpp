#include<cstdio>
#include<algorithm>
#include<functional>
using namespace std;

const int p = 998244353;
int pw2[5005], cc[5005][5005], c, t, n, m, a[5005], ans;

inline int f(int x, int y, int z)
{
	if(z - y > x) return 0;
	return cc[x][z - y];
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw2[0] = 1;
	for(int i = 1; i <= 5000; i++)
		pw2[i] = 2ll * pw2[i - 1] % p;
	for(int i = 0; i <= 5000; i++)
	{
		cc[i][0] = 1;
		for(int j = 1; j <= i; j++)
			cc[i][j] = (cc[i - 1][j] + cc[i - 1][j - 1]) % p;
	}
	scanf("%d%d", &c, &t);
	while(t--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		sort(a + 1, a + n + 1, greater<int>());
		a[n + 1] = 0;
		ans = 0;
		int l1 = 1;
		for(int i = 1; i <= n; i++)
		{
			while(a[l1] >= a[i] * 2) l1++;
			int l2 = 1;
			for(int j = i + 1; j <= n + 1; j++)
			{
				while(a[l2] > a[i] + a[j]) l2++;
				ans = (ans + 1ll * (f(i - 1, l1 - 1, m - 2) - f(i - 1 - (l2 - l1), l1 - 1, m - 2 - (l2 - l1)) + p) * pw2[max(0, n - j)] % p) % p;
			}
		}
		printf("%d\n", (pw2[n] - ans + p) % p);
	}
	return 0;
}
