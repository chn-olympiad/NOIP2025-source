#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
using ll = long long;
int ans, C, T, n, m;
ll a[5010], pr[5010], f[40];

struct node
{
	int a, pr, now;
	node() = default;
	node(int a, int pr, int now) : a(a), pr(pr), now(now) {}
} dat[5010];

inline bool cmp1(const node a, const node b)
{
	return a.pr > b.pr || (a.pr == b.pr && a.a > b.a);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			a[i] <<= 1;
		}
		int mxn = (1 << n);
		for (int i = 0; i < mxn; i++)
		{
			int cnt = 0;
			memset(f, 0, sizeof f);
			for (int j = 0; j < n; j++)
			{
				int now = 1;
				if ((i & (1 << j)))
					now = 2;
				cnt += now;
//				cerr << "DBG:" << a[j + 1] << ' ' << a[j + 1] / now << ' ' << now << '\n';
				dat[j + 1] = node(a[j + 1], a[j + 1] / now, now);
				for (int k = m; k >= now; k--)
					f[k] = max(f[k], f[k - now] + a[j + 1]);
			}
			if (cnt <= m)
			{
				ans++;
				continue;
			}
//			cerr << f[m] << ' ';
			sort(dat + 1, dat + n + 1, cmp1);
			int k = m;
			ll res = 0;
			for (int j = 1; j <= n; j++)
				if (k >= dat[j].now)
				{
					k -= dat[j].now;
					res += dat[j].a;
				}
//			cerr << res << '\n';
			if (res == f[m])
//			{
//				cerr << "yes";
				ans++;
//			}
//			cerr << '\n';
		}
		cout << ans << '\n';
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
