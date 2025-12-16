#include <bits/stdc++.h>
#define db double
#define ll long long
using namespace std;
const int maxn = 1e5 + 5, mod = 998244353;
int c, t;
ll n, m;
ll ans = 0;
db b[maxn];
ll mypow(ll a, ll b)
{
	ll ans = 1;
	while(b)
	{
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
ll a[maxn];
bool vis[maxn];
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		bool flagsame = 0, flagup = 0;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			if(a[i] != a[i - 1]) flagsame = 1;
			if(a[i] <= 5e8) flagup = 1;
		}
		sort(a + 1, a + n + 1);
		if(m == 2)
		{
			ll ans = 1;
			if(a[n] / 2 >= a[n - 1])
			{
				if(a[n - 1] / 2 >= a[n - 2])
				{
					ans = 4;
				}		
				else ans = 2;		
			}
			else if(a[n - 1] / 2 >= a[n - 2])
			{
				ans = 2;
			}
			cout << mypow(2, n - 2) * ans << '\n';
			continue;
		}
		else if(!flagsame)
		{
			cout << mypow(2, n) << '\n';
			continue;
		}
		else if(n <= 10)
		{
			for(int i = 0; i < (1 << n); i++)
			{
				fill(vis + 1, vis + n + 1, 0);
				for(int j = 1; j <= n; j++)
				{
					if(i >> (j - 1) & 1)
					{
						b[j] = a[j] / 2.0;
						vis[j] = 1;
					}
					else b[j] = a[j];
				}
				ll tot = 0, sum = 0;
				for(int i = n; i; i--)
				{
					if(vis[i] && tot < m - 1) tot += 2, sum += a[i];
					else if(!vis[i] && tot < m)tot++, sum += a[i];
					if(tot == m) break;
				}
				sort(b + 1, b + n + 1, greater<db>());
				ll res = 0, now = 0;
				for(int i = 1; i <= n; i++)
				{
					if(vis[i] && res < m - 1) res += 2, now += b[i] * 2;
					else res++, now += b[i];
				}
				if(now == sum) ans++;
			}
			cout << ans << '\n';
			continue;
		}	
	}
	return 0;
}
