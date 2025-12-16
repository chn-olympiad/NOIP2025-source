#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
const int mod = 998244353;

int n, m, len;
int a[N], b[N], s[N], pre[N];
int c[N][N], pw[N];

void work()
{
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), b[i] = a[i];
	sort(b + 1, b + n + 1);
	len = unique(b + 1, b + n + 1) - b - 1;
//	for (int i = 1; i <= len; i++) cout << b[i] << ' '; cout << endl;
	for (int i = 1; i <= len; i++) s[i] = pre[i] = 0;
	for (int i = 1; i <= n; i++) s[lower_bound(b + 1, b + len + 1, a[i]) - b]++;
	pre[0] = 0;
	for (int i = 1; i <= len; i++) pre[i] = pre[i - 1] + s[i];
	int ans = 0;
	for (int k = 1; k <= len; k++)
	{
		int cs = 1, p = 0;
		for (int j = k - 1; j >= 1; j--)
		{
			while (p < j && b[p] <= b[k] - b[j] - 1)
			{
//				cout << p << ' ' << j << ' ' << k << ' ' << b[p] + b[j] << endl;
				if (p) cs = (cs + 1ll * pw[pre[p - 1]] * (pw[s[p]] - 1 + mod) % mod) % mod;
				p++;
			}
			if (p - 1 >= j)
			{
				p--;
				if (p) cs = (cs - 1ll * pw[pre[p - 1]] * (pw[s[p]] - 1 + mod) % mod + mod) % mod;
//				p--;
			}
//			int tmp = ans;
			if (2 * b[j] >= b[k] + 1 && m - 1 - pre[len] + pre[k] >= 0)// && pre[len] - pre[j - 1] >= m - 1 - pre[len] + pre[k])
			{
				int tmp = 0;
//				cout << j << ' ' << k << endl;
				if (m - 1 - pre[len] + pre[k] >= 0) tmp = c[pre[len] - pre[j - 1]][m - 1 - pre[len] + pre[k]];
				if (m - 1 - pre[len] + pre[k] >= 0) tmp = (tmp - c[pre[len] - pre[j]][m - 1 - pre[len] + pre[k]] + mod) % mod;
				if (m - 1 - pre[len] + pre[k] - s[k] >= 0) tmp = (tmp - c[pre[len] - pre[j - 1] - s[k]][m - 1 - pre[len] + pre[k] - s[k]] + mod) % mod;
				if (m - 1 - pre[len] + pre[k] - s[k] >= 0) tmp = (tmp + c[pre[len] - pre[j] - s[k]][m - 1 - pre[len] + pre[k] - s[k]]) % mod;
				ans = (ans + 1ll * cs * tmp % mod) % mod;
//				ans = (ans + 1ll * c[pre[len] - pre[j - 1] - 2][m - 2 - pre[len] + pre[k]] * cs % mod * s[j] % mod * s[k] % mod) % mod;
//				cout << j << ' ' << k << ' ' << p << ' ' << ' ' << cs << ' ' << tmp << ' ' << m - 2 - pre[len] + pre[k] << ' ' << 1ll * c[pre[len] - pre[j - 1] - 2][m - 2 - pre[len] + pre[k]] * cs % mod << ' ' << s[j] << ' ' << s[k] << endl;
			}
//			if (tmp != ans) cout << j << ' ' << k << endl;
		}
	}
	ans = (pw[n] - ans + mod) % mod;
	printf("%d\n", ans);
}

void init()
{
	for (int i = 0; i < N; i++)
	{
		c[i][0] = 1;
		for (int j = 1; j <= i; j++) c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
	}
	pw[0] = 1;
	for (int i = 1; i < N; i++) pw[i] = pw[i - 1] * 2 % mod;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	init();
	
	int t;
	scanf("%*d%d", &t);
	while (t--) work();
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 2
314776864 314776864 569094884 254318020 284547442



*/
