#include<bits/stdc++.h>
# define int long long
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define N 5005
# define mod 998244353
using namespace std;

int C[N][N], p2[N], c, T, n, m, a[N], ans;
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	rep(i, 0, 5000) {C[i][0] = 1; rep(j, 1, i) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;}
	p2[0] = 1; rep(i, 1, 5000) p2[i] = p2[i - 1] * 2 % mod;
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m;
		ans = 0;
		rep(i, 1, n) cin >> a[i], a[i] = -a[i];
		sort(a + 1, a + n + 1);
		rep(i, 1, n) a[i] = -a[i];
		if (m == 1) {cout << p2[n] << '\n'; continue;}
		rep(i, 1, n)
		{
			int lst = n;
			for (int j = i + 1; j <= n && 2 * a[j] > a[i]; ++j)
			{
			//	while (a[pst] >= a[j] * 2) ++pst;
				if (a[j] == a[i]) continue;
				while (a[lst] + a[j] < a[i]) --lst;
				int num = i - 1, chs = j - 2, wnt = m - 2 - num, sui = n - lst;
				if (wnt >= 0 && wnt <= chs) (ans += C[chs][wnt] * p2[sui]) %= mod;
		//		cout << i << ' ' << j << ' ' << ans << endl;
			}
		}
		cout << (p2[n] - ans + mod) % mod << '\n';
	}
	return 0;
}