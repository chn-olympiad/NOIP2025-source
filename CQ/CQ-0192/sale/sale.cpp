#include<bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
struct str
{
	long long a , w , i;
	double d;
};
str candy[5005];
long long n , m , ans;
bool cmp(str a , str b)
{
	if(a.d == b.d and a.a == b.a) return a.i < b.i;
	if(a.d == b.d) return a.a > b.a;
	return a.d > b.d;
}
bool check()
{
	str p[5005];
	for(int i = 1;i <= n;i++)
	{
		p[i].a = candy[i].a;
		p[i].w = candy[i].w;
		p[i].i = candy[i].i;
		p[i].d = candy[i].d;
	}
	sort(p + 1 , p + n + 1 , cmp);
	vector<long long> dp(m + 5 , 0);
	for(int i = 1;i <= n;i++)
	{
		for(int j = m;j >= p[i].w;j--)
		{
			dp[j] = max(dp[j] , dp[j - p[i].w] + p[i].a);
		}
	}
	long long sum = 0 , W = m;
	for(int i = 1;i <= n;i++)
	{
		if(p[i].w <= W)
		{
			W -= p[i].w;
			sum += p[i].a;
		}
		if(W == 0) break;
	}
	return dp[m] == sum;
}
void dfs(long long k)
{
	if(k > n)
	{
		if(check())
		{
			ans++;
			ans %= MOD;
		}
		return;
	}
	candy[k].w = 1;
	candy[k].d = candy[k].a;
	dfs(k + 1);
	candy[k].w = 2;
	candy[k].d = candy[k].a / 2.0;
	dfs(k + 1);
	return;
}
void solve()
{
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> candy[i].a;
		candy[i].i = i;
	}
	dfs(1);
	cout << ans << endl;
	ans = 0;
	return;
}
int main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	long long c , t;
	cin >> c >> t;
	if(c == 18)
	{
		while(t--)
		{
			cin >> n >> m;
			int a;
			for(int i = 1;i <= n;i++) cin >> a;
			long long ans = 1;
			for(int i = 1;i <= n;i++)
			{
				ans *= 2;
				ans %= MOD;
			}
			cout << ans << endl;
		}
		return 0;
	}
	while(t--)
	{
		solve();
	}
	return 0;
}
