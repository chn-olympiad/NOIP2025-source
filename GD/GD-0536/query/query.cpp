#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;
using ull = unsigned ll;

const ll N = 5e4 + 5;

int n, q;
ll a[N], sum[N];
ull ans;

void init() {}

ll calc(int l, int r) { return sum[r] - sum[l - 1]; }

namespace brute_force
{
	const ll N1 = 3005;
	ll res, res1[N1][N1], q1[N], h1, t1;

	void solve1()
	{
		for (int j = 1; j <= n; ++j)
		{
			h1 = 1, t1 = 0;
			for (int i = 1; i <= n; ++i)
			{
				if (h1 <= t1 && q1[h1] <= i - j)
					++h1;
				if (i + j - 1 <= n)
				{
					while (h1 <= t1 && calc(q1[t1], q1[t1] + j - 1) <= calc(i, i + j - 1))
						--t1;
					q1[++t1] = i;
				}
				res1[i][j] = i * calc(q1[h1], q1[h1] + j - 1);
			}
		}
		// for (int i = 1; i <= n; ++i)
		// {
		// 	for (int j = 1; j <= n; ++j)
		// 		cerr << res1[i][j] << " \n"[j == n];
		// }
		for (int l, r; q--;)
		{
			cin >> l >> r;
			ans = 0;
			for (int i = 1; i <= n; ++i)
			{
				res = -1e18;
				for (int j = l; j <= r; ++j)
					res = max(res, res1[i][j]);
				ans ^= (ull)res;
			}
			cout << ans << endl;
		}
	}
}

void solve()
{
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	if (n <= 3000)
		return brute_force::solve1();
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
#ifndef ONLINE_JUDGE
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	int _ = 1;
	// cin >> _;
	init();
	while (_--)
		solve();
	return 0;
}