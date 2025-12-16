#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 20;
int n, m;
int f[N][N];
struct Node
{
	int num, id;
	double x;
	bool operator < (const Node &w) const
	{
		if (x != w.x) return x > w.x;
		if (num != w.num) return num > w.num;
		return id < w.id;
	}
}a[N], b[N];
bool t[N];
void init(int x)
{
	memset(t, 0, sizeof t);
	int cnt = 1;
	while (x) t[cnt ++] = x & 1, x >>= 1;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t2;
	cin >> c >> t2;
	while (t2 --)
	{
		int ans = 0;
		cin >> n >> m;
		int cnt = 0;
		for (int i = 1; i <= n; i ++)
			cin >> b[i].num, b[i].id = i;
		for (int i = 0; i < (1 << n); i ++)
		{
			for (int i = 1; i <= n; i ++)
				a[i].num = b[i].num, a[i].id = b[i].id;
			init(i);
			memset(f, 0, sizeof f);
			cnt = 0;
			for (int j = 1; j <= n; j ++)
				a[j].x = 1.0 * a[j].num / (t[j] + 1);
//			for (int j = 1; j <= n; j ++)
//				cout << a[j].x << " ";
//			puts("");
			sort(a + 1, a + n + 1);
			int m2 = m;
			for (int j = 1; j <= n; j ++)
			{
				int w = a[j].num / a[j].x;
				if (m2 == 0) break;
//				cout << w << " "<< a[j].x << "\n";
				if (m2 >= w)
				{
//					cout <<i<<" ### "<< a[j].num << "\n";
					cnt += a[j].num;
					m2 -= w;
				}
			}
			for (int i = 1; i <= n; i ++)
			{
				int w = a[i].num / a[i].x;
				for (int j = 1; j <= m; j ++)
					f[i][j] = f[i - 1][j];
				for (int j = w; j <= m; j ++)
					f[i][j] = max(f[i][j], f[i - 1][j - w] + a[i].num);
			}
			if (f[n][m] == cnt)
				ans ++;
		}
		cout << ans << "\n";
	}
	return 0;
}
