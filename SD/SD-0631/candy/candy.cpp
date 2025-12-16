#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1000010;
const int inf = 1e18;

namespace Solver
{
	struct Node
	{
		int x, y;
	} candy[N];
	inline void init() {}
	inline void solve()
	{
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			cin >> candy[i].x >> candy[i].y;
		int ss = inf;
		for (int i = 1; i <= n; ++i)
			ss = min(ss, candy[i].x + candy[i].y);
		int mi = inf;
		for (int i = 1; i <= n; ++i)
			mi = min(mi, candy[i].x);
		int res = 0, lim = m / ss;
		vector<int> v;
		for (int i = 1; i <= n; ++i)
			v.emplace_back(candy[i].x);
		sort(v.begin(), v.end());
		int pre = 0;
		for (int i = 0; i <= n; ++i)
		{
			if (m < pre)
				break;
			int j = (m - pre) / ss;
			res = max(res, i + j * 2);
			if (i != n)
				pre += v[i];
		}
		cout << res << '\n';
	}
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int T = 1;
//	cin >> T;
	Solver::init();
	while (T--)
		Solver::solve();
	return 0;
}
