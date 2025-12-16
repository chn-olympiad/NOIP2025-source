#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 3e3 + 5;

int n, q, a[N], s[N]; 

signed main()
{
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while (q--)
	{
		int L, R;
		unsigned long long res = 0;
		cin >> L >> R;
		for (int i = 1; i <= n; i++)
		{
			int maxn = -1e18;
			for (int llen = 0; llen + 1 <= R; llen++)
			{
				int l = i - llen;
				if (l < 1)	continue;
				for (int rlen = max(0ll, L - llen - 1); llen + 1 + rlen <= R; rlen++)
				{
					int l = i - llen;
					int r = i + rlen;
					if (r > n)	continue;
					maxn = max(maxn, s[r] - s[l - 1]);
				}	
			}
			res ^= i * maxn;
		}
		cout << res << "\n";
	}
	return 0;
} 
