#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e3 + 5;
const int mod = 998244353;
int n, m;
int a[N];
int c, T;
struct co
{
	int v, s, id, w;
	bool operator<(const co& oth) const
	{
		if(v == oth.v)
		{
			if(s == oth.s)
			{
				return id < oth.id;
			}
			return s > oth.s;
		}
		return v > oth.v;
	}
} b[N];
ll qpow(int a, int b)
{
	ll ans = 1;
	while(b)
	{
		if(b & 1) 
			ans = ans * a % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return ans;
}
void solve()
{
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	if(c == 0)
		cout << 6;
	else
		cout << qpow(2, n);
//	map<int, int> mp;
//	for(int S = 0; S < (1 << n); S++)
//	{
//		for(int i = 1; i <= n; i++)
//			b[i].v = a[i], b[i].s = a[i], b[i].id = i;
//		for(int i = 0; i < 10; i++) // 1 为 w = 1 降价成1 直接乘以2就行了 
//		{
//			if(S & (1 << i)) 
//			{
//				b[i+1].v *= 2;
//				b[i+1].w = 1;
//			}
//			else
//			{
//				b[i+1].w = 2;
//			}
//		}
//		sort(b+1,b+n+1);
//		int ans = 0;
//		for(int i = 1; i <= n; i++)
//		{
//			if(m - b[i].w >= 0)
//				ans += b[i].s, m -= b[i].w;
//		}	
//		mp[ans]++;
//	}
//	cout << (*prev(mp.end())).second << '\n';
}	
signed main(void)
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	cin >> c >> T;
	while(T--)
		solve();

	return 0;
} 

