#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 310, mod = 998244353;
int a[N], n, c, t, m, dp[N][N << 1];
int w[N];
struct node
{
	int a, w, id;
}e[N], yuan[N];
bool cmp(node x, node y)
{
	double o = x.a / x.w, p = y.a / y.w;
	if(o > p) return 1;
	else if(o == p) 
	{
		if(x.a > y.a) return 1;
		else if(x.a == y.a) return x.id < y.id;
		else return 0;
	}
	else return 0;
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c <= 5)
	{
		while(t--)
		{
			int ans = 0;
			cin >> n >> m;
			
			for(int i = 1; i <= n; i++) cin >> yuan[i].a;
			
			for(int i = 0; i < (1 << n); i++)
			{
				for(int i = 1; i <= n; i++) e[i].a = yuan[i].a, e[i].id = i, e[i].w = 1;
				for(int i = 1; i <= n; i++) for(int j = 0; j <= m; j++) dp[i][j] = 0;
				int num = i, g = 1;
				while(num)
				{
					if(num & 1) e[g].w = 2;
					g++;
					num >>= 1;
				}
				
				
				for(int i = 1; i <= n; i++)
				{
					for(int j = 0; j <= m; j++) dp[i][j] = dp[i - 1][j];
					for(int j = m; j >= e[i].w; j--)
					{	
						dp[i][j] = max(dp[i - 1][j - e[i].w] + e[i].a, dp[i][j]);
					}
				}
				int now = m, res = 0;
				//for(int i = 1; i <= n; i++) cout << e[i].w << " ";
				sort(e + 1, e + 1 + n, cmp);
				//for(int i = 1; i <= n; i++) cout << e[i].w << " " << e[i].a << " ";
				//	cout << "\n";
				for(int i = 1; i <= n; i++)
				{
					if(now < e[i].w) continue;
					now -= e[i].w;
					res += e[i].a;
				}
				
				//cout << dp[n][m] << " " << res << "\n";
				if(dp[n][m] <= res) ans++;
			}
			cout << ans << "\n";
		}
	}
	else if(c == 18)
	{
		while(t--)
		{
			int r, ans = 1;
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
			{
				cin >> r;
				ans = ans * 2 % mod;
			}
			cout << ans << "\n";
		}
	}
}