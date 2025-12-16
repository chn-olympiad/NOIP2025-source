#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = (a); i <= (b); i ++)
#define foR(i, a, b) for (int i = (a); i >= (b); i --)
using namespace std;
int n, q, head, tail;
int a[50005], s[50005], ans[50005][33][33];
int l[2000], r[2000];
pair <int, int> dq[300005];
int pre[3005][3005];
int block[3005][65];
const int b = 50;
inline getmin (int x, int y, int z) {
	int ret = -1000000000000000000LL;
	if (z - y <= 100) {
		For (i, y, z) ret = max (ret, pre[x][i]);
		return ret;
	}
	int ll = (y - 1) / 50 + 1, rr = (z - 1) / 50 + 1;
	For (i, ll + 1, rr - 1) ret = max (ret, block[x][i]);
	For (i, y, ll * 50) ret = max (ret, pre[x][i]);
	For (i, rr * 50 - 49, z) ret = max (ret, pre[x][i]);
	return ret;
}
signed main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin >> n;
	For (i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	int mx = 0;
	bool f = 0;
	For (i, 1, q) {
		cin >> l[i] >> r[i];
		mx = max (mx, r[i]);
		if (l[i] != r[i]) f = 1;
	}
	if ( (q <= 1 && n <= 1000) || (q <= 50 && n <= 3000) ) {
		For (i, 1, n) {
			head = 100001, tail = 100000;
			int x = i;
			For (i, 1, n) {
				if (i + x - 1 <= n) {
					int sum = s[i + x - 1] - s[i - 1];
					while (head != tail + 1 && dq[tail].second <= sum) -- tail;
					dq[++ tail] = make_pair (i, sum);
				}
				if (dq[head].first + x - 1 < i) ++ head;
				pre[i][x] = dq[head].second;
			}
		}
		For (i, 1, n) {
			For (j, 1, n) {
				block[i][j] = -1000000000000000000LL;
				if (j * 50 >= n) break;
				int st = 50 * j - 49, ed = 50 * j;
				For (k, st, ed) block[i][j] = max (block[i][j], pre[i][k]);
			}
		}
		For (i, 1, q) {
			unsigned long long res = 0, tmp = 0;
			For (j, 1, n) {
				tmp = j * getmin (j, l[i], r[i]);
				res = res ^ tmp;
			}
			cout << res << '\n';
		}
		return 0;
	} else if (!f) {
		//first 是位置，second 存的是和
		For (i, 1, q) {
			head = 100001, tail = 100000;
			int x = l[i];
			unsigned long long res = 0, tmp = 0;
			For (i, 1, n) {
				if (i + x - 1 <= n) {
					int sum = s[i + x - 1] - s[i - 1];
					while (head != tail + 1 && dq[tail].second <= sum) -- tail;
					dq[++ tail] = make_pair (i, sum);
				}
				if (dq[head].first + x - 1 < i) ++ head;
				tmp = i * dq[head].second;
				res = res ^ tmp;
			}
			cout << res << '\n';
		}
	} else if (mx <= 32) {
		For (i, 1, n) {
			For (j, 1, 32) {
				ans[i][j][j] = -1000000000000000000LL;
				if (n < j) break;
				int st = max (1LL, i - j + 1), ed = min (i, n - j + 1);
				For (k, st, ed) ans[i][j][j] = max (ans[i][j][j], s[k + j - 1] - s[k - 1]);
			}
			For (l, 2, 32) {
				int ed = 32 - l + 1;
				For (j, 1, ed) {
					int k = j + l - 1;
					ans[i][j][k] = max (ans[i][j][j], ans[i][j + 1][k]);
				}
			}
			For (j, 1, 31) For (k, j + 1, 32) {
				ans[i][j][k] = max (ans[i][j][j], ans[i][j + 1][k]);
			}
		}
		For (i, 1, q) {
			unsigned long long res = 0, tmp = 0;
			For (j, 1, n) {
				tmp = j * ans[j][l[i] ][r[i] ];
				res = res ^ tmp;
			}
			cout << res << '\n';
		}
	}
	return 0;
}
/*
对于每一个询问，枚举 右端点，然后 ST 表查询区间最值即可
首先求出长度为固定值的每个区间的最大值
假设这个区间的位置是 [L, R]，长度是 x
先固定长度
那么对于一个区间，就可以把它存在它开始的那个点
此时查 i 相当于查起点在 [i - x + 1, i] 的区间的最大值
对于每个点 i，求出包含它的区间中，长度为 L 的区间权值最大和是多少
对于一个询问，暴力的扫每个 i，找到要的区间
然后再对这个做 ST 表，就可以求出
考虑离线
对于区间长度为 i 的，每个点都可以求出覆盖它的最大值
然后加到询问下面
这样即可 O (nlogn + qn^2)
点 x，覆盖它长度为 y 的区间，这个求出来后还要加到包含它的区间里

区间总数 <= 32 * n
必须要 Qn
每个点算出包含它长度为 L 的区间和最大
然后预处理区间最大值
询问直接弄
*/
