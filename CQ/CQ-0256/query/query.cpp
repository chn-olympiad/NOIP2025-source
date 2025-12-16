#include <bits/stdc++.h>
#define int long long

using namespace std;

int n, q;
int a[50010];
int b[50010];
int da[3010];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1;i <= n;i ++) cin >> a[i];
	cin >> q;
	while(q --)
	{
		for(int i = 0;i <= n;i ++) da[i] = -1e18;
		int l, r;
		cin >> l >> r;
		unsigned long long ans = 0;
		for(int i = l;i <= r;i ++)
		{
			int sum = 0;
			for(int j = 1;j < i;j ++) sum += a[j];
			for(int j = i;j <= n;j ++)
			{
				sum -= a[j - i];
				sum += a[j];
				b[j - i + 1] = sum;
			}
			for(int j = 1;j <= n;j ++)
			{
				int mx = -1e18;
				for(int k = max(1ll, j - i + 1);k <= min(j, n - i + 1);k ++) mx = max(mx, b[k]);
				da[j] = max(da[j], mx);
			}
		}
		for(int i = 1;i <= n;i ++)
		{
			ans ^= (unsigned long long)i * (unsigned long long)da[i];
		}
		cout << ans << "\n";
	}
	return 0;
}
