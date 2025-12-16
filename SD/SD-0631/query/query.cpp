#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N = 1000010;
const int inf = 1.05e9;
const int mod = 998244353;

namespace Solver
{
	inline int power(int a, int b, int c) 
	{
		int ans = 1;
		while (b)
		{
			if (b & 1)
				ans = ans * a % c;
			a = a * a % c, b >>= 1;
		}
		return ans;
	}
	inline void init() {}
	int pre[N], res[N], a[N], f[10010][20], lg[10010];
	int qry(int l, int r)
	{
		int lgx = lg[r - l + 1];
		return max(f[l][lgx], f[r - (1 << lgx) + 1][lgx]);
	}
	using ull = unsigned long long;
	inline void solve()
	{
		int n;
		cin >> n;
		for (int i = 1; i <= n; ++i)
			cin >> a[i], pre[i] = pre[i - 1] + a[i];
		int q;
		cin >> q;
		if (n <= 1000 && q == 1)
		{
			while (q--)
			{
				int l, r;
				cin >> l >> r;
				for (int i = 1; i <= n; ++i)
					res[i] = -inf;
				for (int len = l; len <= r; ++len)
					for (int i = 1, j = len; j <= n; ++i, ++j)
					{
						int val = pre[j] - pre[i - 1];
						for (int k = i; k <= j; ++k)
							res[k] = max(res[k], val);
					}
				ull aaa = 0;
				for (int i = 1; i <= n; ++i)
					aaa = aaa ^ ((ull)res[i] * i);
				cout << aaa << '\n';
			}
		}
		else
		{
			lg[0] = -1;
			for (int i = 1; i <= n; ++i)
				f[i][0] = pre[i], lg[i] = lg[i >> 1] + 1;
			for (int i = 1; i < 20; ++i)
				for (int j = 1; j <= n - (1 << i) + 1; ++j)
					f[j][i] = max(f[j][i - 1], f[j + (1 << (i - 1))][i - 1]);
			while (q--)
			{
				int l, r;
				cin >> l >> r;
				for (int i = 1; i <= n; ++i)
					res[i] = -inf;
				for (int i = 1; i <= n; ++i)
				{
					for (int L = 1; L <= i; ++L)
						if (i - L + 1 <= r)
						{
							int lp = l + L - 1, rp = r + L - 1;
							if (lp > n)
								continue;
							lp = max(lp, i);
							rp = min(rp, n);
//							cerr << i << ": " << L << "  " << lp << ' ' << rp << '\n';
							if (lp > rp)
								continue;
							// max(pre[lp],pre[lp+1],...,pre[rp]) - pre[L-1]
							res[i] = max(res[i], qry(lp, rp) - pre[L - 1]);
						}
				}
				ull aaa = 0;
//				cerr << "res: ";
//				for (int i = 1; i <= n; ++i)
//					cerr << res[i] << ' ';
//				cerr << '\n';
				for (int i = 1; i <= n; ++i)
					aaa = aaa ^ ((ull)res[i] * i);
				cout << aaa << '\n';
			}
		}
	}
}
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int T = 1;
//	cin >> T;
	Solver::init();
	while (T--)
		Solver::solve();
	return 0;
}

/*
0 1
5 2
707474046 384461657 357654786 353737023 349819260
*/


/*
30
*/

