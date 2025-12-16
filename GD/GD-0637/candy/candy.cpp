#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;

/*
time：
8:38~ 9:11 开始调 
~9:17 过样例 
~9:19 应该切了 
思路： 
看到数据范围就能想到这个是贪心。
xi->yi
 <-
图论没法建模

如果价格不变，显然每次选最小的那个，但是会变。
考虑卖2k个i，那么价格为k(xi+yi)，收益为2k 
多买一个就是k(xi+yi)+xi，收益为2k+1 
故每种糖果有两种决策：卖even或odd
 
我们首先可以认为每种糖果都卖了even，并且是尽可能多地买，
之后有一些糖果多买了一个。 
现在重量变成(xi+yi)，价值变为2.

那么1拆2，其中一些只能选一个，一些无限选。
注意到由于even的性价比不变而没有限制，我们只卖最便宜的那个。
也就是说有一个无限选的((xr+yr), 2)的物品和一些(xi, 1)的物品。
按照性价比排序就好了，最后这样选.

好像不对，因为是完全背包，所以不能直接贪。

有两种情况的贪心错误，
①不选r-1，直接选r，而原来选了r-1就不能选r
② 

别讨论了！由于除开r之外的糖果如果要买就是按照顺序买，我们直接枚举买那些，剩下的钱再去买r不就好了么！
 

3 15
1 7
2 3
3 1
*/

const LL MAXN = 1e5+5;
LL n, m, X[MAXN], Y[MAXN], cdy[MAXN];

//void par(LL*, LL, string);

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	cin >> n >> m;
	for (LL i = 1; i<=n; i++)
		cin >> X[i] >> Y[i];
	LL mn = 1; cdy[1] = X[1];
	for (LL i = 2; i<=n; i++) {
		if (X[i]+Y[i] < X[mn]+Y[mn])
			mn = i;
		cdy[i] = X[i];
	}
	cdy[++n] = -(X[mn]+Y[mn]);
	sort(cdy+1, cdy+n+1);
	cdy[1]*=-1;
//	par(cdy, n, "cdy:");
	LL ans = (m/cdy[1])*2, cds = 0;
	for (LL i = 2; i<=n; i++) {
		cds+=cdy[i];
		if (cds > m) break;
		ans = max(ans, i-1+((m-cds)/cdy[1])*2);
	}
	cout << ans;
	return 0;
}

//void par(LL ar[], LL len, string s) {
//	if (s[0] != '\0')
//		cerr << s;
//	for (LL i = 1; i<=len; i++)
//		cerr << ar[i] << ' ';
//	cerr << endl;
//}
