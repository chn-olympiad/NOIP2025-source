/* T2 sale
呃呃呃题面好长，差评。
哦就是他给你一个贪心策略，求有多少种情况这个贪心能对是吧。
暂时想不到怎么做。先看 T3 吧。
---
被 T3 锤爆回来了。
正难则反。 
首先如果小 R 正好买了一个前缀，这样一定是最优的对吧。
所以我们考虑不是一个前缀的情况。那就是他在一个前缀上正好花的还剩一元钱，然后被紧接着一个 2 费卡住了的情况。
此时我们如果把性价比最低的两个一费扔掉换成二费，可能收益更高。
因为同一费之间等价于按原价排序，所以我们 n^2 枚举哪两个一费。
设原价为 a1, a2，前者大。
那么那个合法的二费的原价区间就是 2a1<a3<a1+a2。
先不说复杂度的问题了，考虑钦定完后如何统计。
因为要 a3 是刚好买不着，所以买的着的性价比要大于 a3/2。
---
死。不会做。 
完了暴力也假了。 
*/
#include <bits/stdc++.h>
#define N 5010
#define MOD 998244353
using namespace std;
int c, t, n, m, a[N], jc[N << 1], invjc[N << 1];
int ksm(int x, int y) {
	if(!y) return 1;
	int tmp = ksm(x, y >> 1);
	if(y & 1) return 1ll * tmp * tmp % MOD * x % MOD;
	else return 1ll * tmp * tmp % MOD;
}
void init() {
	jc[0] = 1;
	for(int i = 1; i <= 2 * N - 20; i++) jc[i] = 1ll * i * jc[i - 1] % MOD;
	for(int i = 0; i <= 2 * N - 20; i++) invjc[i] = ksm(jc[i], MOD - 2);
}
int C(int n, int m) {return 1ll * jc[n] * invjc[n - m] % MOD * invjc[m] % MOD;}
int allans = 0;
struct node {
	int id, yj, jg;
	bool operator <(const node &x) const &{
		if(yj * x.jg != x.yj * jg) return yj * x.jg > x.yj * jg;
		if(yj != x.yj) return yj > x.yj;
		return id < x.id;
	}
} dj[N];
void dfs(int pos) {
	if(pos == n + 1) {
		sort(dj + 1, dj + n + 1);
		int sy = m, i = 1;
		for(; i <= n; i++) {
			if(sy - dj[i].jg >= 0) sy -= dj[i].jg;
			else break;
		}
//		cout << sy << ' ' << i << '\n';
		if(i == n + 1) allans = (allans + 1) % MOD;
		else if(!sy) allans = (allans + 1) % MOD;
		else {
//			cout << "in!!!\n";
			int i_ = i - 1;
			while(i_ > 0 && dj[i_].jg != 1) i_--;
			int i__ = i + 1;
			while(i__ <= n && dj[i__].jg != 1) i__++;
			if(i__ == n + 1 || dj[i_].yj + dj[i__].yj < dj[i].yj);
			else allans = (allans + 1) % MOD;
		}
		return;
	}
	dj[pos].id = pos;
	dj[pos].yj = a[pos];
	dj[pos].jg = 1;
	dfs(pos + 1);
	dj[pos].jg = 2;
	dfs(pos + 1);
	dj[pos].jg = 0;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	if(c == 18) {
		init();
//		cout << jc[0] << '\n';
		while(t--) {
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			int ans = ksm(2, n);
//			cout << ans << '\n';
			for(int i = 1; i <= m && i + (n - i) * 2 > m; i += 2) ans = ((ans - C(n, i)) % MOD + MOD) % MOD;
			cout << ans << '\n';
		}
	} else {
		while(t--) {
			allans = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			dfs(1);
			cout << allans << '\n';
		}
	}
}
