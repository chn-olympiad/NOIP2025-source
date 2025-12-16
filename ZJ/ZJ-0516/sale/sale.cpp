#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAX = 5005;
const int MOD = 998244353;

struct Candy {
	int a, w, xjb, idx;
} cd[MAX];

int n, m;
int org[MAX];

bool cmp(Candy x, Candy y) {
	if (x.xjb != y.xjb) return x.xjb > y.xjb;
	else if (x.a != y.a) return x.a > y.a;
	else return x.idx < y.idx;
}

int get_bit(int x, int i) {
	return x >> (i - 1) & 1;
}

int solve() {
	int money = m, res = 0;
	sort(cd + 1, cd + 1 + n, cmp);
	for(int i = 1; i <= n; i++) {
		if (m >= cd[i].w) m -= cd[i].w, res += cd[i].a;
		if (m == 0) break;
	}
	return res;
}

signed main() {
	//freopen("sale.in", "r", stdin);
	//freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> org[i];
		}
		
		cout << pow(2, n) - 2 << '\n';
	}
	
	
	return 0;
} 
/*
暴力
枚举每一种定价方案
生成这个定价方案下的清仓价格
计算这个定价方案下的性价比 
通过solve()计算原价总和
如果比maxx大，重置ans = 1并设置maxx
如果 == maxx， ans++
 
失败
不会做

换正解
 
计数dp做的还是少了一点
想不出思路

回忆计数dp
额。。。计数原理？ 

先设一个 dp[i][2] 表示将第 i 颗糖果设置为 w 元时的最大原价总和

Q1:
怎么知道这是最大原价总和?
大概不能这么想
而是先求出dp[1]，然后推

Q2:
dp[1]的最大原价总和怎么推？

*/
