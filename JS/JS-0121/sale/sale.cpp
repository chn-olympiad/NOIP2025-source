#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = s; i <= e; i++)
#define dep(i, s, e) for (int i = s; i >= e; i--)
#define pb emplace_back
#define inf 0x3f3f3f3f
using namespace std;

#define int long long
//#define ll long long
const int N = 5005, p = 998244353;

int a[N], po[N], t1[N], t2[N];

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t, n, m;
	po[0] = 1;
	for (int i = 1; i <= 5000; i++)
		po[i] = po[i - 1] * 2 % p;
	cin >> c >> t;
	while (t--)
	{		
		cin >> n >> m;
		int maxn = 0;
		rep(i, 1, n)
		{
			cin >> a[i];
			maxn = max(a[i], maxn);
		}
		sort(a + 1, a + n + 1);
		if (a[1] == a[n])
		{
			cout << po[n] << "\n";
			continue;
		}
		if (m == 2)
		{
			int ans = 0;
			rep(i, 1, n - 1)
				if (a[i] * 2 > maxn)
				{
					int j = lower_bound(a + 1, a + n + 1, maxn - a[i]) - a - 1;
					ans = (ans + po[j]) % p;
				}
				//rep(j, i + 1, n)
					//if (a[i] + a[j] < maxn && maxn < 2 * max(a[i], a[j])) ans = (ans + po[j - 1]) % p;
			cout << (po[n] - ans + p) % p << "\n"; 			
			continue;
		}

		int cnt1 = 0, cnt2 = 0, ans = po[n];
		rep(i, 1, (1 << n) - 2)
		{
			rep(j, 1, n)
				if (i & (1 << j - 1)) t2[++cnt2] = a[j];
				else t1[++cnt1] = a[j];	
			t1[cnt1 + 1] = 0, t2[cnt2 + 1] = 0;
			int sum = 0, take1 = 0, take2 = 0;
			while (sum < m)
			{
				while (sum < m && take1 <= cnt1 && 2 * t1[take1 + 1] > t2[take2 + 1]) take1++;
				while (sum + 2 <= m && take2 <= cnt2 && 2 * t1[take1 + 1] <= t2[take2 + 1]) take2++;
				if (take1 > cnt1 || take2 > cnt2) break;
			}
			rep(i, 2, take1)
			{
				int pos1 = upper_bound(t2 + take2, t2 + cnt2 + 1, a[i] + a[1]) - t2;
				int pos2 = lower_bound(t2 + take2, t2 + cnt2 + 1, a[i] * 2) - t2 - 1;
				if (pos1 <= pos2)
				{
					ans--;
					break;
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
