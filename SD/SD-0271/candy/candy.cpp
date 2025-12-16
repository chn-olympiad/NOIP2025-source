#include<bits/stdc++.h>
#define int long long 
using namespace std; 
const int maxn = 1e5 + 100; 
int n, m; 
int pre[maxn]; 

struct node {
	int val, a, b; 
	bool operator<(const node& oth) const {
		return val < oth.val; 
	}
}; 
struct can { // candy 
	int x, y; 
	bool operator<(const can& oth) const {
		return x < oth.x; 
	}
};

node alcost[maxn]; 
can a[maxn]; // You can do it !!! 

signed main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	ios :: sync_with_stdio(false); cin.tie(0); 
	
	cin >> n >> m; 
	for(int i = 1; i<=n; i++) {
		int x, y; cin >> x >> y; 
		a[i].x = x; a[i].y = y; 
		alcost[i].val = x + y; 
		alcost[i].a = x; alcost[i].b = y; 
	}
	sort(alcost + 1, alcost + n + 1); 
	sort(a + 1, a + n + 1); 
	int co = alcost[1].val; 
	int ans = 0; 
	
	if(m >= co) {
		ans += (m/co) * 2; 
		m %= co; 
	} else { 
		if(m >= min(alcost[1].a, alcost[1].b)) {
			cout << 1; 
			return 0; 
		}
		cout << 0; 
		return 0; 
	}
	
	for(int i = 1; i<=n; i++) {
		pre[i] = pre[i-1] + a[i].x; 
	}
	int maxd = 0; 
	for(int i = 0; i*2 <= n; i++) {
		int nem = m + co * i; 
		int num = upper_bound(pre+1, pre+n+1, nem) - pre - 1; 
		int d = num - i*2; 
		if(d > maxd) { maxd = d; }
	}
	
	cout << ans + maxd; 
	
	
	return 0; 
}
// Cravtug.

/*
 * 10:48 写了2h18min T1……样例全过，总不能给零分吧……虽然做法有些玄学  
 * 10:49 坏事了好像就会个T1 
 * 10:54 第一次打NOIP，但愿分数好看点 
 * 		 不纠结了，看看后面能骗多少分qwq 
 * 11:57 下午还要回青岛参加同学生日聚会，突然感觉没那么紧张了
 * 11:59 一道题不会了……T1也不敢保……爆零就爆零吧……
 *       其实感觉其他很多东西也同样值得追求 
 *       至少让我死了竞赛这条心 
 *       文化课落下好多，期末不会爆零吧……那没法回家过年了……
 *       等等 不是刚过完年吗？ 什么，要2026了？ 
 *
 * 12:38 不管了，就这样吧…… zzb生日快乐！！ (2025.11.29) 
 *
 */


