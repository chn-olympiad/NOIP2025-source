#include <bits/stdc++.h>
#define INF 0x7fffffff
#define int unsigned long long
using namespace std;
const int N = 1e5 + 10;
int n, m, minp = INF, id, cnt, add, ans, idx;
int val[N];

struct Candy {
	int x, y;
	bool operator < (const Candy& C) const {
		return x < C.x;
	}
}c[N];


inline int read() {
	char c; int x = 0, d = 1;
	for(; !isdigit(c); c = getchar()) if(c == '-') d = -1;
	for(; isdigit(c); c = getchar()) x = x * 10 + c -'0';
	return d * x;
}


signed main() 
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(), m = read();
	
	for(int i = 1; i <= n; i++) {
		c[i] = {read(), read()};
	}
	
	sort(c + 1, c + n + 1);
	
	for(int i = 1, sum; i <= n; i++) {
		val[i] = c[i].x;
		sum = c[i].x + c[i].y;
		if(sum < minp) minp = sum, id = i;
	}
	
	cnt = m / minp * 2, m %= minp;
	if(m >= c[id].x) cnt++, m -= c[id].x;
	ans = cnt;	
	
	idx = lower_bound(val + 1, val + n + 1, max(c[id].x, c[id].y)) - val - 1;
	
	for(int i = 1; i <= idx; i++) {
		if(i == id) continue;
		
		if(m >= c[i].x) m -= c[i].x, add++;
		else if(cnt){
			while(cnt && m < c[i].x) {
				((cnt--) & 1) ? m += c[id].x : m += c[id].y;
			} 
			if(m >= c[i].x) m -= c[i].x, add++;
		}
		
		ans = max(ans, cnt + add);
	}

	
	printf("%lld\n", ans);
//	
//	printf("%d %d\n", id, idx);
//	for(int i = 1; i <= n; i++) {
//		printf("%d %d\n", c[i].x, c[i].y);
//	}
	
	return 0; 
}

 
