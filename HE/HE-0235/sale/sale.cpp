#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e3 + 66, mod = 998244353;
ll a[N], n, c, t, m;
ll qpow(ll x, ll y)
{
	ll res = 1;
	while(y)
	{
		if(y & 1) res *= x, res %= mod;
		x *= x, x %= mod, y >>= 1;
	}
	return res;
}
int main()
{
	freopen("sale.in", "r", stdin);freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> c >>  t;
	while(t --)
	{
		bool f = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i ++)
		{
			 cin >> a[i];
			 if(a[i] != a[i - 1]) f = 1; 
		}
		if(!f) cout << qpow(2, n) << '\n';
		else if(m == 2) cout << 2 << '\n';
		else if(m == 2 * n - 1 || m == 2 * n - 2) cout << qpow(2, n) - 1 << '\n'; 
	}
	return 0; 
}
/*

{8} 込,
{48} 込,,,,,込,,,,,込,,,,,込,,,,,込,,,,, 
{8} 込,込, 

*/
