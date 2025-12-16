#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL; 
#define p2(x) (1<<(x))

/*
time:
9:20~9:30 决定先看别的题
10:42~11:11 先打20pts暴力 
11:42~ 发现m=2似乎是可做的 

嗯，笃定一下目标，先在某题拿到大概50pts
t3是个不错的选择。
 
思路：
数据范围很奇怪，如果有卡常没准能过n^2的做法
（评测机升级了好像

也就是说原价ai是wth，重定价wi是重量。
小X会按照贪心策略取糖果。
这个贪心策略并不会最优化，但是形式简单。
第一关键字：ai/wi，降序 
第二关键字：ai，降序 
第三关键字：i 升序

暴力模拟这个过程能拿20分，还不错。 
 
 
哦哦，题面的意思是这个贪心策略什么时候是对的。
我们对于每个策略跑个dp？

考虑m=2，对于一个定价方案，我们最多买两个，
要么是买wi=2的最大ai，要么是买ai最大的两个wi=1。
分两种情况讨论，分别有约束
max(ai(wi=2))>max(ai(wi=1))+max'(ai(wi=1))
对于第一种方案，我们考虑所有ai，钦定它是那个wi=2的最大值.
我们发现，要么它是最大的ai，要么是第二大的。

对于这两种可能的情况，我们算一下各个有多少种 
比他更大的数有wj=1，
那么对于每个aj，考虑一个已经有的wk = 1，若aj+ak>wi，那么只能有wj == 2
这个过程用堆来维护没有分配的中最大的aj，不断地加入w=2的集合中
似乎是按照ai/2来分组的，总之剩下一些数，这样的方案就是排列数。

对每个ai，求这两个加起来之和就是第一种情况的方案，2^n减去它就是第二种的方案。
这个似乎不用求。 

对于第一种，讨论一下ai是否有方案，如果有的话，考虑有多少种方案能取到它。
这个还是不好做，，，
 

诶呦这怎么求。
 
*/

const LL MAXN = 5e3+5, MOD = 998244353;
struct Obj{
	LL ai, wi, p;
	bool operator<(const Obj &x) const {
		return ai*x.wi == x.ai*wi ? (ai == x.ai ? p<x.p : ai > x.ai) : ai*x.wi >x.ai*wi;
	}
} Obj[MAXN];
LL T, C, n, m, a[MAXN], dp[MAXN], ans; 

//void bpn(LL x) {
//	for (LL i = 0; i<3; i++)
//		cerr << ((x>>i)&1)+1;
//	cerr << endl;
//}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (LL i = 1; i<=n; i++) cin >> a[i];
		ULL tot = p2(n)-1; // 0为1，1为2 
		ans = 0;
		for (ULL st = 0; st <= tot; st++) {
//			cerr << "st:"; bpn(st);
			for (LL i = 0; i<n; i++)
				Obj[i+1] = { a[i+1], (LL)((st>>i)&1)+1, i+1 };
			memset(dp, 128, sizeof(dp));
			dp[0] = 0;
			for (LL i = 1; i<=n; i++)
				for (LL j = m; j>=0; j--) {
					if (j >= Obj[i].wi)
						dp[j] = max(dp[j], dp[j-Obj[i].wi]+Obj[i].ai);
//					cerr << "dp[" << i << "][" << j << "]=" << dp[j] << endl; 
				}
			sort(Obj+1, Obj+1+n);
//			for (LL i = 1; i<=n; i++)
//				cerr << Obj[i].p << ' ';
//			cerr << endl;
			LL now = m, tot = 0;
			for (LL i = 1; now && i<=n; i++) {
				if (Obj[i].wi <= now) {
					now -= Obj[i].wi;
					tot+=Obj[i].ai;
				} 
			}
			LL mx = dp[0];
			for (LL i = 1; i<=m; i++) mx = max(mx, dp[i]);
//			cerr << "tot:" << tot << endl;
			if (tot == mx) ans++;
		}
		cout << ans << '\n';
	}
	return 0;
}
