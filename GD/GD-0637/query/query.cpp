#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
#define lowbit(x) ((x)&(-(x)))

/*
time:
11:15~11:20 出思路 
~11:38 发现假了 
思路：
考虑处理出包含i的长度为len的极好区间的权值最大值。
max(sum[r]-sum[r-len])(r∈[max(i, len), i+r-1]) 
固定r，考虑len，那么对mx[i][len](i ∈[r-len+1, r])更新一下 
这个可以用权值线段树维护。
然后处理出mx[i][len]数组，每次询问On回复
或许可以优化 
嗯，似乎这里有可优化的地方，但是有点复杂。 

数据结构题，可做。 

先搞前缀和，然后离散化，建权值BIT（线段树不太需要）
嗯，n^2不给分。

绝壁扫描线。

n^2做法有15分，打一下吧 
*/

const LL MAXN = 5e4+5, MAXNN = 3e3+5;
LL n, Q, alen, as[MAXN], at[MAXN];

LL fd1(LL x) { // 找第一个>=的 
	LL l = 1, r = alen, mid, res=-1;
	while (l <= r) {
		mid = ((r-l)>>1)+l;
		if (at[mid] >= x) r = mid-1, res = mid;
		else l = mid+1;
	}
	return res;
}

LL fd2(LL x) { // 最后一个<=的 
	LL l = 1, r = alen, mid, res = -1;
	while (l <= r) {
		mid = ((r-1)>>1)+l;
		if (at[mid] <= x) l = mid+1, res = mid;
		else r = mid-1;
	}
	return res;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	cin >> n;
	for (LL i = 1; i<=n; i++) {
		cin >> as[i]; 
		as[i]+=as[i-1], at[i] = as[i];
	} 
	sort(at+1, at+1+n);
	alen = unique(at+1, at+1+n)-(at+1);
	for (LL i = 1; i<=n; i++) {
		
	}
	cin >> Q;
	LL Li, Ri;
	while (Q--) {
		cin >> Li >> Ri; 
	}
	return 0;
}
