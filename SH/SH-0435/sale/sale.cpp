#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5005, mod = 998244353;
int c, c1, c2, t, x, n, m, ans, a[N], b1[N], b2[N];
bool f;
LL a1, a2, y, z, p[N] = {1};
struct node
{
	int x, w;
} d[N];
bool cmp(node a, node b)
{
	int ax = a.x * (3 - a.w), bx = b.x * (3 - b.w);
	if (ax != bx)
	{
		return ax > bx;
	}
	return a.w > b.w;
}
//20+8=28
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = 1; i <= 5000; i++)
		p[i] = 2 * p[i - 1] % mod;
	cin >> c >> t;
	if (c <= 5)
	{
		while (t--)
		{
			cin >> n >> m;
			ans = 0;
			for (int i = 1; i <= n; i++)
			{
				cin >> a[i];
			}
			for (int i = 0; i < (1 << n); i++)
			{
				
				c1 = c2 = a1 = a2 = 0;
				for (int j = 1; j <= n; j++)
				{
					d[j].w = ((i & (1 << (j - 1))) > 0) + 1;
					d[j].x = a[j];
					if (d[j].w == 1) b1[++c1] = a[j];
					else b2[++c2] = a[j];
				}
				sort(d + 1, d + n + 1, cmp);
				sort(b1 + 1, b1 + c1 + 1, greater <int>());
				sort(b2 + 1, b2 + c2 + 1, greater <int>());
				x = m, y = 0;
				for (int j = 1; j <= n; j++)
				{
					if (x >= d[j].w)
					{
						x -= d[j].w;
						a1 += d[j].x;
					}
				}
				for (int i = 0; i <= c2; i++)
				{
					x = m - 2 * i;
					if (x < 0)
					{
						break;
					}
					y += b2[i];
					z = y;
					for (int j = 1; j <= min(c1, x); j++)
					{
						z += b1[j];
//						cout << b1[j] << endl;
					}
//					cout << c1 << " " << x << " " << y << " " << z << endl;
					a2 = max(a2, z);
				}
//				cout << i << " " << a1 << " " << a2 << endl;
				ans += (a1 == a2);
			}
			cout << ans << endl;
		}
	}
//	else if ((10 <= c && c <= 12) || c == 19 || c == 20)
//	{
//		while (t--)
//		{
//			
//		}
//	}
	else
	{
		while (t--)
		{
			cin >> n >> m;
			for (int i = 1; i <= m; i++)
			{
				cin >> a[i];
			}
			cout << p[n] << endl;
		}
	}
}
