#include <bits/stdc++.h>
using namespace std;
#define int  long long
int n, a[1000005], q, sum[1000005];
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
	}
	cin >> q; 
	while(q--)
	{
		int L, R;
		unsigned int ans = 0;
		cin >> L >> R; // L <= r-l+1 <= R
		for(int i = 1; i <= n; i++)
		{
			int res = -1e18;
			for(int len = L; len <= R; len++)
			{
				for(int l = 1; l <= i; l++)
				{
					int r = len-1+l;
					if(r > n || r < i) continue;
					res = max(res, sum[r]-sum[l-1]);
				}
			}
			ans ^= (unsigned long long)(i)*res;
		}
		cout << ans << '\n';
	}
}
