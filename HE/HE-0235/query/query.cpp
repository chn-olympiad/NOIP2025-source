#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr int N = 5e4 + 66;
ll n, a[N], su[N], q;
int main()
{
	freopen("query.in", "r", stdin);freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i ++) cin >> a[i], su[i] = su[i - 1] + a[i];
	cin >> q;
	for(int i = 1;i <= q;i ++)
	{
		ll l, r;cin >> l >> r;
		ull ans = 0;
		for(int j = 1;j <= n;j ++)
		{
			ll ma = INT_MIN;
			for(int len = l;len <= r;len ++)
			{
				for(int ls = 1;ls <= j;ls ++)
				{
					int rs = ls + len - 1;
					if(rs < j) continue;
					ma = max(ma, su[rs] - su[ls - 1]);
				}
			}
			ans ^= (j * ma); 
		}
		cout << ans << '\n';
	}
	return 0; 
}
/*

{8} 込,
{48} 込,,,,,込,,,,,込,,,,,込,,,,,込,,,,, 
{8} 込,込, 

*/
