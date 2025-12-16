#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1000010;
const int inf = 1e18;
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
	int a[N],pwr[N];
	int fac[N], inv[N], ifac[N];
	inline int binom(int a, int b)
	{
		if (b < 0 || a < b)
			return 0;
		return fac[a] * ifac[b] % mod * ifac[a - b] % mod ;
	}
	inline void init()
	{
		pwr[0] = 1;
		for (int i = 1; i < N; ++i)
			pwr[i] = pwr[i - 1] * 2 % mod;
		fac[0] = inv[0] = ifac[0] = fac[1] = inv[1] = ifac[1] = 1;
		for (int i = 2; i < N; ++i)
		{
			fac[i] = fac[i - 1] * i % mod;
			inv[i] = mod - inv[mod % i] * (mod / i) % mod;
			ifac[i] = ifac[i - 1] * inv[i] % mod;
		}
	}
	struct Node
	{
		int a, op;
	} w[N];
	inline void solve()
	{
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		sort(a + 1, a + n + 1, greater<int>());
		a[n + 1] = a[n + 2] = a[0] = 0;
		if (n <= 5)
		{
			if (m == 1)
			{
				cout << pwr[n] << '\n';
				return;
			}
			int cnt = 0;
			for (int i = 0; i < (1 << n); ++i)
			{
				for (int j = 0; j < n; ++j)
					if (i >> j & 1)
						w[j + 1].op = 1, w[j + 1].a = a[j + 1];
					else
						w[j + 1].op = 2, w[j + 1].a = a[j + 1];
				sort(w + 1, w + n + 1, [&](auto &l, auto &r)
				{
					return l.a * r.op > r.a * l.op || l.a * r.op == r.a * l.op && l.a > r.a;
				});
				int p[12], mx = 0;
				iota(p + 1, p + n + 1, 1);
				do
				{
					int rem = m, cnt = 0;
					for (int i = 1; i <= n; ++i)
						if (rem >= w[p[i]].op)
							rem -= w[p[i]].op, cnt += w[p[i]].a;
					mx = max(mx, cnt);
				} while (next_permutation(p + 1, p + n + 1));
				int remain = m, cst = 0;
				for (int i = 1; i <= n; ++i)
					if (remain >= w[i].op)
						remain -= w[i].op, cst += w[i].a;
				if (cst == mx)
					++cnt;
//				int remain = m, las = 0, l1 = 0, l2 = 0;
//				w[0].op = -1,w[0].a = -1;
//				for (int i = 1; i <= n; ++i)
//				{
//					if (remain == 1 && w[i].op == 2 && w[las].op == 1 && w[las].a < w[i].a)
//					{
//						int ne = i + 1;
//						while (ne <= n)
//						{
//							if (w[ne].op == 1)
//								break;
//							++ne;
//						}
//						if ((ne == n + 1 && w[las].a < w[i].a) || (ne <= n && w[ne].a + w[las].a < w[i].a))
//						{
//							--cnt;
//							cerr << "quanwanle: ";
//							for (int i = 1; i <= n; ++i)
//								cerr << w[i].op << ' ' << w[i].a << "  ";
//							cerr << '\n';
//							break;
//						}
//					}
//					if (!remain && w[i].op == 2)
//					{
//						if (l2 && l1 && w[l2].a + w[l1].a < w[i].a)
//						{
//							--cnt;
//							break;
//						}
//					}
//					if (remain >= w[i].op)
//					{
//						remain -= w[i].op, las = i;
//						if (w[i].op == 1)
//							l2 = l1, l1 = i;
//					}
//				}
			}
			cout << cnt % mod << '\n';
		}
		else
		{
			int ok = 1;
			for (int i = 1; i <= n; ++i)
				ok &= (a[1] == a[i]);
			if (m == 2)
			{
				sort(a + 1, a + n + 1, greater<int>());
				int res = pwr[n];
				a[n + 1] = 0;
				for (int i = 2; i <= n; ++i)
					for (int j = i + 1; j <= n + 1; ++j)
						if (a[1] > a[i] + a[j] && a[i] * 2 > a[1])
						{
							if (j == n + 1)
								res = (res + mod - 1) % mod;
							else
								res = (res + mod - pwr[n - j]) % mod;
						}
				cout << res << '\n';
			}
			else if (ok || m == n + n - 1)
				cout << pwr[n] << '\n';
			else
			{
				int res = power(2, n, mod);
				for (int i = 1; i <= min(n, m); ++i)
				{
					int id = i;
					for (int j = i + 1; j <= n; ++j)
						if (a[i] < a[j] * 2)
							id = j;
						else
							break;
					// 让 i+1 ~ id 一段全部选 w[i]=1 
					// i 位置选 w[i]=2 
					// 可以不合法 
					
					// 可以选的代价的和为 m 
					// 必须选完 id 之后花费了 m-1 代价 
					// 其中 i 位置必须花费 2, i+1~id 位置必须全部花费 1 
					int remain = id - 2;
					// 前 i-1 个位置恰好花费 remain 
					// remain\in [i-1, (i-1)*2]
					if (i - 1 > remain || remain > (i - 1) * 2)
						continue;
					int c2 = remain - (i - 1), c1 = i - 1 - c2;
					int choose = binom(i - 1, c1);
					if (a[i] > a[id] + a[id + 1])
						res = (res + mod - choose * pwr[n - id] % mod) % mod; 
				}
				cout << res << '\n';
			}
		}
	}
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c, T = 1;
	cin >> c >> T;
	Solver::init();
//	cerr << "farewell\n";
	while (T--)
		Solver::solve();
	return 0;
}

/*
0 1
5 4
387883731 246265333 244638229 222404964 1627104
*/


/*
23
*/




//#include <bits/stdc++.h>
//#define int long long
//using namespace std;
//
//const int N = 1000010;
//const int inf = 1e18;
//const int mod = 998244353;
//
//namespace Solver
//{
//	inline int power(int a, int b, int c) 
//	{
//		int ans = 1;
//		while (b)
//		{
//			if (b & 1)
//				ans = ans * a % c;
//			a = a * a % c, b >>= 1;
//		}
//		return ans;
//	}
//	int pwr[N], a[N];
//	int fac[N], inv[N], ifac[N];
//	inline int binom(int a, int b)
//	{
//		if (b < 0 || a < b)
//			return 0;
//		return fac[a] * ifac[b] % mod * ifac[a - b] % mod;
//	}
//	inline void init()
//	{
//		pwr[0] = 1;
//		for (int i = 1; i < N; ++i)
//			pwr[i] = pwr[i - 1] * 2 % mod;
//		for (int i = 0; i < 2; ++i)
//			fac[i] = inv[i] = ifac[i] = 1;
//		for (int i = 2; i < N; ++i)
//		{
//			fac[i] = fac[i - 1] * i % mod;
//			inv[i] = mod - inv[mod % i] * (mod / i) % mod;
//			ifac[i] = ifac[i - 1] * inv[i] % mod;
//		}
//	}
//	inline void solve()
//	{
//		int n, m;
//		cin >> n >> m;
//		for (int i = 1; i <= n; ++i)
//			cin >> a[i];
//		a[0] = a[n + 1] = a[n + 2] = 0;
//		sort(a + 1, a + n + 1, greater<int>());
//		// 若要价值最大化 假设价格为 1，则必须选前 min(n,m) 个糖果 
//		int id = min(n, m), L = id, R = id;
//		while (L > 1 && a[L - 1] == a[id])
//			--L;
//		while (R < n && a[R + 1] == a[id])
//			++R;
//		// 前缀 [1, L-1] 
//		// 中段 [L, R]
//		// 后缀 [R+1, n]
//		int zhong_len = R - L + 1, k = id - L + 1;
//		int res = 0;
//		// 1. 前缀内不存在 2 类糖果 
//		int all_cost = L - 1;
//		int remain_cost = m - all_cost;
//		assert(remain_cost >= 0);
//		// 此时中段中必须恰好选 k 个 
////		cerr << "seg: " << L << ' ' << R << '\n';
//		if (remain_cost >= k)
//		{
//			if (R == n)
//			{
//				// 随便划价格 
//				int max_2 = remain_cost / 2;
//				max_2 = min(max_2, zhong_len);
//				// 最多有 max_2 个可以划为 2 元 
//				res += pwr[max_2], res %= mod;
//			}
//			else
//			{
////				cerr << "k=" << k << ' '<<zhong_len << '\n';
//				for (int i = 0; i <= zhong_len; ++i)
//				{
//					// 枚举中缀有 i 个糖果被划为 1 元 
//					// 选法数：C(zhong_len, i) 
//					if (i < k)
//					{
//						// 后面 cnt 个必须全部被划为 2 元 
//						int cnt = 0, la = R;
//						for (int j = R + 1; j <= n; ++j)
//							if (a[j] * 2 <= a[id])
//								break;
//							else
//								++cnt, la = j;
//						int sy = pwr[n - la];
//						res = (res + sy * binom(zhong_len, i) % mod) % mod;
//						cout << sy * binom(zhong_len, i) % mod << ' ' << sy << ' ' << la << '\n';
//					}
//					else
//					{
//						// 随便划 
//						res = (res + binom(zhong_len, i) * pwr[n - R] % mod) % mod;
//					}
//				}
//			}
//		}
//		cout << res << '\n';
//		// 2. 前缀内存在 2 类糖果 
//		for (int i = 1; i < L; ++i)
//		{
//			int la_res = res;
//			// 枚举 i 位置作为前缀内最后一个 2 类糖果 
//			// 中段内比 a[i]/2 大的数不能超过 k 个 
//			if (a[id] * 2 <= a[i])
//			{
//				// 中缀可以划为 1 也可以划为 2 
//				// 后缀不能有比中缀性价比大的 
//				int cnt = 0, la = R;
//				for (int j = R + 1; j <= n; ++j)
//					if (a[j] * 2 <= a[i])
//						break;
//					else
//						++cnt, la = j;
//				// 若中缀存在划为 2，则后缀前 cnt 个位置必须全部划为 2 
//				// 后缀剩下元素随便划 
//				res = (res + pwr[n - la] * pwr[i - 1] % mod * (pwr[R - L + 1] + mod - 1) % mod) % mod;
//			}
//			else
//			{
//				// 中缀必须至少有 zhong_len-k 个划为 2 
//				// 1. 中缀恰好有 k 个划为 1 
//				res = (res + binom(zhong_len, k) * pwr[i - 1] % mod) % mod;
//				// 2. 中缀不到 k 个划为 1 
//				int cnt = 0, la = R;
//				for (int j = R + 1; j <= n; ++j)
//					if (a[j] * 2 <= a[i])
//						break;
//					else
//						++cnt, la = j;
//				for (int j = 0; j < k; ++j)
//				{
//					// 枚举中缀 j 个位置划为 1 
//					// 后缀前 cnt 个位置必须全部划为 2 
//					// 剩下元素随便划 
//					res = (res + binom(zhong_len, j) * pwr[i - 1] % mod * pwr[n - la] % mod) % mod;
//				}
//			}
//			cerr << i << ": " << (res - la_res + mod) % mod << '\n';
//		}
//		cout << res % mod << '\n';
//	}
//}
//signed main()
//{
////	freopen("sale.in", "r", stdin);
////	freopen("sale.out", "w", stdout);
//	cin.tie(0)->sync_with_stdio(false);
//	int c, T = 1;
//	cin >> c >> T;
//	Solver::init();
//	while (T--)
//		Solver::solve();
//	return 0;
//}
//
///*
//0 1
//5 2
//707474046 384461657 357654786 353737023 349819260
//*/
//
//
///*
//30
//*/


