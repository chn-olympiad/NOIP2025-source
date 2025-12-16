#include	<iostream>
#define		int		long long
#define		i28		__int128
using namespace std;
constexpr int maxn = 5e4+4;
constexpr i28 modd = i28 (1) << 64;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;

int n, q;
int a[maxn];
int p[maxn];
namespace ST
{
	int lg[maxn];
	int st[maxn][20];
	void build (int n)
	{
		lg[1] = 0;
		for (int i = 2; i <= n; i++)
			lg[i] = lg[i >> 1] + 1;
		for (int i = 1; i <= n; i++)
			st[i][0] = p[i];
		for (int j = 1; j < 20; j++)
		{
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				st[i][j] = max (st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	inline int rmq (int l, int r)
	{
		if (l > r)
			return -inf;
		int k = lg[r - l + 1];
		return max (st[l][k], st[r - (1 << k) + 1][k]);
	}
}
using namespace ST;

void write (i28 x)
{
	if (x > 9)
		write (x / 10);
	putchar ((x % 10) ^ '0');
}

signed main (void)
{
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		scanf ("%lld", a + i);
		p[i] = p[i - 1] + a[i];
	}
	build (n);
	cin >> q;
	while (q--)
	{
		int l, r;
		scanf ("%lld%lld", &l, &r);
		i28 ans = 0;
		for (int i = 1; i <= n; i++)
		{
			int mx = -inf;
			for (int j = i; j && j >= i - r + 1; j--)
				mx = max (mx, rmq (max (i, j + l - 1), min (j + r - 1, n)) - p[j - 1]);
			ans ^= ((mx + modd) % modd) * i % modd;
		}
		write (ans);
		puts ("");
	}
	return 0;
}
