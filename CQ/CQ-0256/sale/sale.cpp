#include <bits/stdc++.h>
#define int long long

using namespace std;

const int mod = 998244353;
int c, t;
int n, m;
int a[5010];
struct node
{
	int x, id;
}d[5010];
int b[5010];
int dp[20];
int pw2[5010];
int ans1, ans2;

bool cmp(node xx, node yy)
{
	if(1.0 * a[xx.id] / xx.x == 1.0 * a[yy.id] / yy.x) return a[xx.id] > a[yy.id];
	return 1.0 * a[xx.id] / xx.x > 1.0 * a[yy.id] / yy.x;
}

void dfs(int x)
{
	if(x > n) 
	{
		for(int i = 1;i <= n;i ++) d[i] = {b[i], i};
		sort(d + 1, d + n + 1, cmp);
		int kkk = m, sum = 0;
		for(int i = 1;i <= n;i ++) if(kkk >= d[i].x) sum += a[d[i].id], kkk -= d[i].x;
		memset(dp, 0, sizeof(dp));
		int tr = 0;
		for(int i = 1;i <= n;i ++) for(int j = m;j >= b[i];j --) dp[j] = max(dp[j], dp[j - b[i]] + a[i]), tr = max(tr, dp[j]);
		if(sum == tr)
		{
			ans2 = (ans2 + 1) % mod;
//			for(int i = 1;i <= n;i ++) cout << b[i] <<" ";
//			cout <<"\n";
		}
		return; 
	}
	b[x] = 1;
	dfs(x + 1);
	b[x] = 2;
	dfs(x + 1);
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	pw2[0] = 1;
	for(int i = 1;i <= 5000;i ++) pw2[i] = pw2[i - 1] * 2 %mod;
	while(t --)
	{
		cin >> n >> m;
		ans1 = 0, ans2 = 0;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		sort(a + 1, a + n + 1);
		if(n <= 10)
		{
			dfs(1);
			cout << ans2 << "\n";
		}
		else if(m == 2)
		{
			int ans = (pw2[n - 1] + 1) % mod;
			for(int i = 1;i < n;i ++)
			{
				if(a[i] * 2 < a[n])
				{
					ans = (ans + pw2[i - 1]) % mod;
//					for(int j = i - 1;j >= 1;j --)
//					{
//						if(a[i] + a[j] <= a[n]) break;
//						ans = (ans + pw2[j - 1]) % mod;
//					}
				}
				else if(a[i] * 2 > a[n])
				{
					for(int j = i - 1;j >= 1;j --)
					{
						if(a[i] + a[j] < a[n]) break;
						ans = (ans + pw2[j - 1]) % mod;
					}
				}
				else ans = (ans + pw2[i - 1]) % mod;
			}
			cout << ans << "\n";
		}
		else if(a[1] == a[n]) cout << pw2[n] << "\n";
		
	}
	return 0;
}
