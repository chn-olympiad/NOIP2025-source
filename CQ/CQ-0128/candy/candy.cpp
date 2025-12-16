/*luogu@koukilee 我要退役了，可以去洛谷看看我的游记喵*/
#include <bits/stdc++.h>

typedef long long i64; typedef int i32;

const i64 MAXN = 1010100, INF = 992009100720100812;

inline void read (i64& x) {scanf ("%lld", &x); }
inline void print (i64 x) {printf ("%lld", x);}
inline void put (i64 x) {print (x), putchar ('\n');}

/*
	最后一舞
	感觉很可贪啊，先优先选择最小的
	明显不对但是 
	感觉贪心策略是先选整体加起来最小的，然后选到不能再选了，此时选择能选的最小的选下去
	正确性是好证的，完了，怎么写挂了，， 随便 hack 啊
	我们那就反着来，先选小的？
	这样明显也不太对 选完之后我们反悔一下？应该枚举一个前 k 小的都要选，然后再按照这个方法分配，， 
	这样是 n ^ 2 的，， 不对，是 O(n) 的
	8:46 过了， 
*/

struct node {
	i64 x, y;
} s[MAXN];

i64 T, n, m;

int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	read (n), read (m);
	
	i64 mn = INF;
	
	for (i32 i = 1; i <= n; i++)
		read (s[i].x), read (s[i].y), mn = std::min (mn, s[i].x + s[i].y);
	
	std::sort (s + 1, s + n + 1, [&] (node a, node b) {
		return a.x < b.x;
	});
	
	i64 sum = 0, ans = 0;
	
	for (i32 i = 0; i <= n; i++) {
		sum += s[i].x;
		ans = std::max (ans, i + ((m - sum) / mn) * 2);
	}
	
	put (ans);
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

4 9
1 9
1 9
1 9
4 5

4
*/
