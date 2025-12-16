#include<bits/stdc++.h>
#define endl '\n';
#define int long long
using namespace std;

const int N = 5010, mod = 998244353;
int n, m, t, c;
long long p[N];
long long res, dp[15][55], k[15];

struct node{
	long long val, k;
	double z;
}a[15], b[15];

bool cmp(node x, node y)
{
	if(x.z == y.z) return x.val > y.val;
	return x.z > y.z;
}

void dfs(int stp)
{
	if(stp > n)
	{
		memset(dp, 0, sizeof dp);
		for(int i = 1; i <= n; i ++)
		{
			for(int j = 1; j <= m; j ++)
			{
				//cout << i << " " << j << ":" << a[i].val << " " << a[i].k << endl;
				if(j >= a[i].k) dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i].k] + a[i].val);
				else dp[i][j] = dp[i - 1][j];
				//cout << i << " " << j << " :" << dp[i][j] << endl;
			}
		}
		//cout << a[1].k << " " << a[2].k << " " << a[3].k << " ";
		//cout << dp[n][m] << endl;
		for(int i = 1; i <= n; i ++) b[i].val = a[i].val, b[i].k = a[i].k, b[i].z = a[i].z;
		sort(b + 1, b + n + 1, cmp);
		long long cnt = 0, nm = m;
		//cout << 
		for(int i = 1; i <= n; i ++)
		{
			if(b[i].k <= nm)
			{
				nm -= b[i].k;
				cnt += b[i].val;
			}
		}
		if(cnt == dp[n][m])
		{
			res ++;
		} 
		return;
	}
	a[stp].k = 1;
	a[stp].z = 1.00 * a[stp].val;
	dfs(stp + 1);
	a[stp].k = 2;
	a[stp].z = 1.00 * a[stp].val / 2;
	dfs(stp + 1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin >> c >> t;
	//cout << c << t << endl;
	p[0] = 1ll;
	for(int i = 1; i < N; i ++) p[i] = (p[i - 1] * 2ll + mod) % mod;
	while(t --)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) cin >> a[i].val;
		if(c == 18)
		{
			cout << p[n] << endl;
			continue;
		}
		if(c <= 5)
		{
			//memset(dp, 0, sizeof dp);
			res = 0;
			dfs(1);
			cout << res << endl;
			continue;
		}
	}
	//if(system("fc sale.out sale2.ans")) system("start cmd");
}

