#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = (a); i <= (b); i ++)
#define foR(i, a, b) for (int i = (a); i >= (b); i --)
using namespace std;
int ccc;
int n, m;
int a[5005], fac[5005], inv[5005], pw[5005];
const int mod = 998244353;
int q_pow (int x, int y) {
	if (y == 0) return 1;
	if (y & 1) return x * q_pow (x * x % mod, y>> 1) % mod;
	return q_pow (x * x % mod, y >> 1);
}
void minu (int &x, int y) {
	x = x - y;
	if (x < 0) x += mod;
}
int C (int n, int m) {return fac[n] * inv[m] % mod * inv[n - m] % mod;}
void solve () {
	cin >> n >> m;
	For (i, 1, n) cin >> a[i];
	if (m == 2) {
		sort (a + 1, a + n + 1);
		int st = 0;
		foR (i, n - 1, 1) {
			if (a[i] != a[n]) {
				st = i;
				break;
			}
		}
		if (st == 0 || a[st] * 2 <= a[n]) {
			cout << q_pow (2, n);
			return;
		}
		int l = 0, ans = q_pow (2, n);
		foR (i, st, 1) {
			if (a[i] * 2 <= a[n]) break;
			while (a[l + 1] + a[i] < a[n]) ++ l;
			ans = (ans - q_pow (2, l) + mod) % mod;
		}
		cout << ans;
		return;
	} else {
		int l = n, ans = q_pow (2, n);
		sort (a + 1, a + n + 1);
		foR (i, n, 1) {
			while (a[l - 1] * 2 > a[i]) -- l;
			//此时点 l 就可以让它失败
			//此时从 l 到 i - 1 都可以让 i 失败
			/*
			点 i 使它失败，定价为 2，没有选 i
			点 j 是枚举的，它的定价是 1，选择了 j 失去了选择 i 的权利
			点 j 的性价比大于点 i
			点 v 及以下随便定价，v + 1 到 j 不能随便来
			对于 j + 1 到 i 定价是 2 就不会选
			定价是 1 一定选
			对于大于 i 的不管定价是多少都要选
			*/
			int v = 0;
			foR (j, i - 1, l) {
				while (a[v + 1] + a[j] < a[i]) ++ v;
				if (a[j] == a[i]) continue;
				if (m - n - 2 + i >= 0 && n - j - 1 >= m - n - 2 + i) minu (ans, C (n - j - 1, m - n - 2 + i) * pw[v] % mod);
				//枚举 j + 1 到 i - 1 的有几个定价为 1 的
				//从 n - j - 1 个物品中选择 m - n - 2 + i 个
				//i - j - 1     n - i
				//要求是后 n - i 个物品不能选择
				//前 i - j - 1 个物品选择 k 个
				//后 n - i 个物品选择 (m - k - 2) - (n - i) 个
//				For (k, 0, i - j - 1) {
//					
//					//当前剩余 m - k 元
//					//大于 i 的一定都要选，选完这些剩余的价格一定要是 2 以此做局！！！
//					//所以说大于 i 的有 m - k - 2 元可以用
//					if (m - k - 2 < n - i || (m - k - 2) > 2 * (n - i)) continue;
//					//这些钱可以有 C (n - i, m - k - 2 - (n - i) ) 种方案
//					//最后还剩下什么？？？
//					//还有小于 v 的
//					//k > m - 2 - (n - i)
//					// n - i <= m - k - 2 <= 2 * (n - i)
//					//k <= i - j - 1
//					//m - k - 2 > 2 * n - 2 * i
////					minu (ans, C (i - j - 1, k) * C (n - i, m - k - 2 - (n - i) ) % mod * q_pow (2, v) % mod);
//					Y += C (i - j - 1, k) * C (n - i, m - k - 2 - (n - i));
//				}
//				if (X != Y) {
//					cout << "fu";
//				}
			}
			//预处理这个，这题就做完了
			//枚举 i 和 j，预处理 C (i - j - 1, xx) * C (n - i, m - n - 2 + i - xx)
			//能否先预处理 C (i - 1, xx) * C (n - i, m - n - 2 + i - xx)
			/*
			发现当 j 减小 1 时，
			*/
			//
			//此时从 1 到 v 随便定价
			//只有 3 号点使它失败了 8
			//v + 1 到  j - 1 一定要定价为 2，否则直接选了
			//j 的定价一定要是 1, i 的定价一定要是 2
			//>i 的一定要选，假设大于 i 的选了 x 个
			//那么比 i 大的一定全部要选
		}
		cout << ans;
	}
}
/*
1 2 2 1 1
问题在于

最后不一定选得到定价最大的
如果一路上选择的都是定价最大的，那显然可以

失败的情况只可能是选择了一个价格为 1 的，选之前有 2 元
选了之后选不了另一个价格为 2 的了

先考虑 m = 2 的情况
此时定价为 1 的糖果最大原价 * 2 大于定价为 2 的糖果最大原价
（注意到这个定价为 2 的一定是最大的那个糖果，如果将其定价为 1 ） 

m = 2：
将原价最大的糖果全部定价为 2
定价为 1 且原价大于该糖果价格 / 2 的只能有一个
剩下也可以找到一些定价为 1 的但是这些加上这个不得 < 最大糖果原价
这些随便了，剩下的一定要定价为 2
因此枚举这个大于糖果 / 2 的这个糖果

此时贪心选择了这个糖果，另一个糖果 
1 1 2

考虑它带来的启发
说明思考的什么情况下会失败这个条件是对的


m = 2 已完善
对于所有不能选到最大值的情况

可以尝试枚举最后的那个最大值，这个最大值一定要定价为 2
然后想办法使这个人选到这个最大值时只剩下 2，那么就胜利了
注意到这个人不会选择比这个最大值更小的

如果比这个更小的，它的定价为 2，那么选了不会受益
如果比这个更小的它的定价为 1 确实可能会被选
没选但是实际上更优的点为 x
一定要有一个让它贪心失败的点，这个点定价为 1，并且价格大于该价格的一半
比这个点还要小的点不需要考虑

小于等于 x / 2 的点不需要考虑，一定不会被选到
在 x / 2 与 x 之间的点，有一个点 y 会使它失败，且这个点的定价为 1
这说明这个区间当中所有定价为 2 的点全部不会被选

因此还会有一些点在 y 到 x 中，且它们的定价为 1，另外大于 x 的点，这个有些麻烦

如果这些点的定价为 1 显然直接选

如果这些点的定价为 2，也要选，因为你要在 y 这个点失败

所以比 y 大的点定价随便是几都可以，
现在随便做，先枚举 y，然后看 y 往上的那些点全选的和是几

接着枚举 y，从 y 到 x 之间找到一些定价为 1 的给它放上，这是 C
剩下的定 2 不会被选
然后将 y 定价为 1，x 定价为 2
最后加上 y 小于 x 的随便定价
加上 y 大于 x 的定价为 2
solved

这时问题变得不一样起来
*/
void init () {
	fac[0] = 1;
	For (i, 1, 5000) fac[i] = fac[i - 1] * i % mod;
	inv[5000] = q_pow (fac[5000], mod - 2);
	foR (i, 4999, 0) inv[i] = inv[i + 1] * (i + 1) % mod;
	pw[0] = 1;
	For (i, 1, 5000) pw[i] = pw[i - 1] * 2 % mod;
}
signed main () {
	init ();
	int _ = 1;
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cin >> ccc >> _;
	while (_ --) {
		solve ();
		cout << '\n';
	}
	return 0;
}
/*

*/
