#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
typedef long long ll;
const ll N = 5005, mod = 998244353;
pair<ll,ll> a[N], b[N];
ll dp[N][N << 1];
ll ans, n, m;
inline bool cmp(pair<ll,ll> a, pair<ll,ll> b)
{
	if(a.first / 1.0 / a.second != b.first / 1.0 / b.second)
		return a.first / 1.0 / a.second > b.first / 1.0 / b.second;
	return a.first > b.first;
}
inline bool check()
{
	ll i, j;
	for(i = 1; i <= n; i++)
	{
		for(j = 0; j <= m; j++)
		{
			dp[i][j] = dp[i-1][j];
			if(j >= a[i].second)
			{
				dp[i][j] = max(dp[i][j], dp[i-1][j-a[i].second] + a[i].first);
			}
		}
	}
	for(i = 1; i <= n; i++)
		b[i] = a[i];
	sort(b+1, b+1+n, cmp);
	ll res = 0, t = m;
	for(i = 1; i <= n; i++)
	{
		if(t >= b[i].second)
		{
			t -= b[i].second;
			res += b[i].first;
		}
	}
//	for(i = 1; i <= n; i++)
//		cout << a[i].first << " " << a[i].second << endl;
//	cout << res << " " << dp[n][m] << endl;
	return res >= dp[n][m];
}
inline void dfs(ll id)
{
	if(id == n+1)
	{
		ans = (ans + check()) % mod;
		return;
	}
	a[id].second = 1;
	dfs(id+1);
	a[id].second = 2;
	dfs(id+1);
}
ll fpow(ll a, ll b)
{
	ll res = 1;
	while(b)
	{
		if(b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve()
{
	ll i, ans = fpow(2, n);
	sort(a+1, a+1+n);
	for(i = 1; i < n; i++)
	{
		if(a[i].first * 2 >= a[n].first)
		{
			ans = (ans - fpow(2, i-1) + mod) % mod;
		}
	}
	cout << ans <<endl;		
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c, t, i;
	bool f;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		f = 1;
		for(i = 1; i <= n; i++)
		{
			cin >> a[i].first;
			if(i != 1 && a[i].first != a[i-1].first)
				f = 0;
		}
		if(f)
		{
			cout << fpow(2, n) << endl;
			continue;
		}
		if(m == 2)
		{
			solve();
			continue;
		}
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
 } 
/*
0 1
3 2
1 3 5
*/
