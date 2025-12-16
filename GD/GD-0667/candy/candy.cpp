#include <bits/stdc++.h>
//~80
using namespace std;

typedef long long LL;
const int maxn=1e5+4;
int n;//n在循环判断里用到，仍然用int 
LL x,y;
struct group {
	LL x,y;
	group (LL X=0, LL Y=0) {
		x=X; y=Y;
	}
} a[maxn];//2e5，可以全部用long long
LL now_pair_cost,min_pair_cost=4e10;
LL ans;
LL m;
bool feature[10];//index: 0~9
//feature[1]:n==1, m<=10, x,y轮流减, ans计数                        OK
//feature[2]:n<=100, m<=100, 购买的糖果组数直接枚举，O(n^2*m)       OK
//feature[8](特殊性质A):x[i]==y[i], 盯着最便宜的糖果购买即可,O(n)   OK
//feature[9](特殊性质B):x[i]>=y[i], 不会...... 

bool cmp(group A, group B) {
	return A.x < B.x;
}
void seek_a() {//O(n)
	for ( int i = 1 ; i <= n ; i++ ) {
		now_pair_cost = a[i].x + a[i].y;
		min_pair_cost = min(min_pair_cost, now_pair_cost);
	}
	return;
}
LL last(LL lst) {//O(n)
	LL ans=0;
	for ( int i = 1 ; i <= n ; i++ ) {
		lst -= a[i].x;
		if ( lst < 0 ) return ans;
		ans++;
	}
	return ans;
}

void init() {//O(n)
	scanf("%d%lld", &n, &m);
	feature[1] = (n <= 1 && m <= 10);
	if ( feature[1] ) {
		scanf("%lld%lld", &x, &y);//ok
	}else {
		feature[2] = (n <= 100 && m <= 100);
		feature[8] = true;//featureA，盯着最便宜的糖果购买即可
		for ( int i = 1 ; i <= n ; i++ ) {
			scanf("%lld%lld", &a[i].x, &a[i].y);
			if ( a[i].x != a[i].y ) feature[8] = false;
		}
	}
	return;
}
void doit() {
	if ( feature[1] ) {//ok
		bool flag = true;
		while (true) {
			m -= flag ? x : y;
			if ( m < 0 ) return;
			ans++;
			flag = !flag;
		}
	}else if ( feature[8] ) {//O(n)
		LL mmin = 4e10;
		for ( int i = 1 ; i <= n ; i++ ) mmin = min(mmin, a[i].x);
		ans = m / mmin;
	}else {
		sort(a+1, a+n+1, cmp);//O(nlogn)
		seek_a();//O(n)
		if ( feature[2] ) {//O(n^2*m(/4))
			for ( int i = 1 ; i*min_pair_cost <= m ; i++ ) {
				ans = max(ans, i*2+last(m-i*min_pair_cost));
			}
		}else {
			ans += m / min_pair_cost * 2;
			m %= min_pair_cost;
			for ( int i = 1 ; i <= n ; i++ ) {
				m -= a[i].x;
				if ( m < 0 ) return;
				ans++;
			}
		}
	}
	return;
}
void output() {
	printf("%lld", ans);
	return;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	init();
	doit();
	output();
	return 0;
}
