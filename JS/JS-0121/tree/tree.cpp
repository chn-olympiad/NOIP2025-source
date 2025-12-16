#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = s; i <= e; i++)
#define dep(i, s, e) for (int i = s; i >= e; i--)
#define pb emplace_back
#define inf 0x3f3f3f3f
using namespace std;

//#define int long long
//#define ll long long
const int N = 8005;

int fa[N], cnt[N], sol[N];

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t, n, m;
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		rep(i, 1, n)	
			cnt[i] = 1;
		rep(i, 2, n)
		{
			cin >> fa[i];
			cnt[fa[i]]++;
		}
		if (m == 1)
		{
			cout << n + 2 << "\n";
			continue;
		}
		if (m == 2)
		{
			int maxn = 0, ans = 0;
			rep(i, 2, n)
				if (fa[i] == 1) ans += cnt[i] + (cnt[i] > 1), maxn = max(maxn, cnt[i]);
			cout << ans + maxn + 1 << "\n";
			continue;
		}
		int maxn = 0, ans = 0;
		rep(i, 2, n)
			if (cnt[i] > 1) ans += cnt[i] + (cnt[i] > 1), maxn = max(maxn, cnt[i]);
		cout << ans + maxn + 1 << "\n";
	}
	return 0;
}
