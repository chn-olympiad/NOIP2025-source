#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define MAXN 5005
#define mod 998244353
int T, n, m, a[MAXN], C[MAXN][MAXN], pow2[MAXN], pp2[MAXN];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	pow2[0] = pp2[0] = 1;
	for (int i = 0; i <= 5000; i++) {
		C[i][0] = 1;
		if (i) {
			pow2[i] = pow2[i - 1] << 1;
			if (pow2[i] >= mod) {
				pow2[i] -= mod;
			}
			pp2[i] = pp2[i - 1] + pow2[i];
			if (pp2[i] >= mod) {
				pp2[i] -= mod;
			}
		}
		for (int j = 1; j <= i; j++) {
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
			if (C[i][j] >= mod) {
				C[i][j] -= mod;
			}
		}
	}
	cin >> T >> T;
	while (T--) {
		cin >> n >> m;
		int ans = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, greater<int>());
		/*
		a[n + 1] = 0;
		for (int i = 1; i <= n; i++) {
			cout << a[i] << endl;
		}
		cout << "m = " << m << endl;
		for (int mask = 0; mask < (1 << n); mask++) {
			priority_queue<pair<int, int> > q;
			int dp[10];
			memset(dp, 0, sizeof(dp));
			cout << bitset<5>(mask) << endl;
			for (int i = 1; i <= n; i++) {
				if ((mask >> (i - 1)) & 1) {
					q.push({a[i], 2});
					for (int j = m; j >= 2; j--) {
						dp[j] = max(dp[j], dp[j - 2] + a[i]);
					}
				} else {
					q.push({a[i] * 2, 1});
					for (int j = m; j >= 1; j--) {
						dp[j] = max(dp[j], dp[j - 1] + a[i]);
					}
				}
				/ *
				for (int j = 0; j <= m; j++) {
					cout << dp[j] << ' ';
				}
				cout << endl;
				* /
			}
			int t = m, x = 0;
			while (!q.empty()) {
				if (t >= q.top().second) {
					x += q.top().first >> (q.top().second & 1);
					t -= q.top().second;
				}
				q.pop();
			}
			if (x == dp[m]) {
				ans++;
			} else {
				cout << "BAD can=" << dp[m] << " get=" << x << endl;
			}
		}
		cout << ans << endl;
		/ *
		*/
		for (int i = 1; i < n; i++) {
			for (int j = i + 1; j <= n; j++) {
				int kkk = n + 1;
				if (a[i] < a[j] * 2) {
					int x = i - 1;
					int y = j - i - 1;
					if (m < x + 2) {
						continue;
						// break;
					}
					while (a[j] + a[kkk - 1] < a[i] && kkk > j + 1) {
						kkk--;
					}
					ans = ull(ans + (ull)C[x + y][m - 2 - x] * pp2[n - kkk]) % mod;
					/*
					for (int k = j + 1; k <= n; k++) {
						if (a[j] + a[k] < a[i]) {
							// cout << i << ' ' << j << ' ' << k << ' ' << C[x + y][m - 2 - x] << endl;
							ans = ull(ans + (ull)C[x + y][m - 2 - x] * pow2[n - k]) % mod;
							// if (ans >= mod) {
								// ans -= mod;
							// }
						}
					}
					*/
					if (a[j] < a[i])
						ans = (ans + C[x + y][m - 2 - x]) % mod;
				}
			}
		}
		cout << (pow2[n] - ans + mod) % mod << '\n';
		// */
	}
	cout.flush();
	return 0;
}

/*

T1
必定是买若干对，然后再选择一些 x。对子们肯定来源与一种，x 肯定是 x 较小的种的前缀。
按 x 排序，记录最小的 min(x+y)，枚举单蹦的糖数，然后计算总糖数，糖题。

T2
给价值为 a 的物品赋予重量 1 或 2，使得作 01 背包的性价比贪心正确。问方案数。
重量只有两个，性价比排序可以直接归并排序，所以有了一个指数暴力了。
感觉和上一个题都用了调整的思路，贪心什么时候是错的？
正确答案和贪心肯定都是选一个 2 的前缀，选一个 1 的前缀，这里是没问题的。
一个性价比比较高的 2 被选了，替换为两个 1 肯定不好。
一个性价比比较高的 1 被选了，可能和后面的一个 1 替换为一个 2。
贪心错误 <=> 最后两个 1 换一个 2 更好。
懒得打暴力验证结论了。
枚举那个怀才不遇的 2。那么就可以直到左边那个 1 和右边那个 1 的限制，之后方案数算一算。
不好做，枚举怀才不遇的 2 a[i]，枚举左边那个 1 a[j]，j>i a[j]>a[i]/2，我们就能算出右边那个 1 的范围，然后 x=i-1,y=j-i-1，贡献是 C(m-2-x,x+y)。
枚举 i 后双指针指 j 和右边那个 1 的左界。
似乎漏掉一种情况，如果买的最后一个玩意是个 1，而且只剩下这一个 1，钱是 2，那就可能再买一个 2 更赚。
正解少乘一个系数，调了半天，还喜提一个暴力代码。
10:00 写完三次方解
*/
