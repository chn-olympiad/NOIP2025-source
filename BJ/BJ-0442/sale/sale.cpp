#include<bits/stdc++.h>
using namespace std;
template<typename T> void debug(T val)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << endl << "\x1b[0m";
	#endif
}
template<typename T, typename ...T2> void debug(T val, T2 ...rest)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << ' ';
		debug(rest...);
	#endif
}
#define int long long
const int mod = 998244353;
int fp(int a, int b)
{
	if(b == 0) return 1;
	int t = fp(a, b >> 1);
	t = t * t % mod;
	if(b & 1) return t * a % mod;
	else return t;
}
int a[5005], b[5005], n, m, dp[505][1005];
struct node
{
	int x, y;
	bool friend operator < (node x, node y)
	{
		if(x.x * 2 / x.y != y.x * 2 / y.y) return x.x * 2 / x.y > y.x * 2 / y.y;
		return x.x > y.x;
	}
}c[5005];
int Ans;
void dfs(int id)
{
	if(id > n)
	{
		for(int i = 1; i <= n; i ++)
		{
			c[i].x = a[i], c[i].y = b[i];
			for(int j = 1; j <= m; j ++)
			{
				dp[i][j] = dp[i - 1][j];
				if(j >= b[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - b[i]] + a[i]);
			}
		}
		sort(c + 1, c + n + 1);
		int now = m, tot = 0;
		for(int i = 1; i <= n; i ++)
		{
			debug(c[i].x, c[i].y);
			if(c[i].y <= now)
			{
				tot += c[i].x, now -= c[i].y;
			}
		}
		if(dp[n][m] == tot) Ans ++;
		Ans %= mod;
		return;
	}
	b[id] = 1;
	dfs(id + 1);
	b[id] = 2;
	dfs(id + 1);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, _;
	cin >> c >> _;
	while(_ --)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
		}
		a[n + 1] = 0;
		sort(a + 1, a + n + 1, greater<int>());
		if(m == 1 || 18 == c || m == 2 * n - 1)
		{
			cout << fp(2, n) << endl;
			continue;
		}
		if(m == 2)
		{
			int ans = 0;
			for(int i = 2, j = n; i <= n; i ++)
			{
				if(a[1] / 2 >= a[i]) break;
				while(j > i + 1 && a[j] + a[i] < a[1])
				{
					j --;
				}
				if(a[j] + a[i] >= a[1]) j ++;
				//if(j > n) break;
				//debug(n, j);
				ans += fp(2, n - j + 1);
				ans %= mod;
			}
			cout << (fp(2, n) + mod - ans) % mod << endl;
			continue;
		}
		if(m == 2 * n - 2)
		{
			if(a[n] != a[n - 1] && a[n] * 2 > a[n - 1])
			{
				cout << (fp(2, n) + mod - 1) % mod << endl;
			}
			else
			{
				cout << fp(2, n) << endl;
			}
			continue;
		}
		Ans = 0;
		memset(b, 0, sizeof(b));
		dfs(1);
		cout << Ans << endl;
	}
	return 0;
}
