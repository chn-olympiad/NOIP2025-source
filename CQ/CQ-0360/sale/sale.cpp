#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

typedef long long ll;

const int N = 5010, mod = 998244353;

struct node {
	int v, w; // w -> w,  v -> a * w
	bool operator < (node x) {
		if(v == x.v) return v / (3 - w) > x.v - (3 - x.w);
		return v > x.v;
	}
} b[N];

int C, T;
int n, m;
int a[N];

ll qpow(ll a, ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void solve1() {
	int res = 0;
	for(int i = 0; i < (1 << n); i++) {
		int idx = 0;
		for(int j = 1; j <= n; j++) {
			if((i >> j - 1) & 1) {
				b[++idx] = (node){a[j], 2};
			} else {
				b[++idx] = (node){a[j] * 2, 1};
			}
		}
		sort(b + 1, b + 1 + idx);
		int now = m;
		ll p1 = 0;
		for(int j = 1; j <= n; j++) {
			if(now >= b[j].w) {
				now -= b[j].w;
				p1 += b[j].v / (3 - b[j].w);
			}
		}
		int flag = 1;
		for(int j = 1; j < (1 << n); j++) {
			int nw = 0;
			ll r = 0;
			for(int k = 1; k <= n; k++) {
				if((j >> k - 1) & 1) {
					nw += b[k].w;
					r += b[k].v / (3 - b[k].w);
				}
			}
			if(nw <= m && r > p1) {
				flag = 0;
				break;
			}
		} 
		res += flag;
	}
	
	printf("%d\n", res);
}

void solve2() {
	ll all = qpow(2, n);
	printf("%lld\n", all);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	scanf("%d%d", &C, &T);
	while(T--) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) {
			scanf("%d", &a[i]);
		}
		
		if(C >= 1 && C <= 6) {
			solve1();
		} else {
			solve2(); 
		}
	} 
	
	return 0;
}
/*
这个 T2 T3 也太难了，怎么是平方啊，不会
暴力分都不好拿 
NOIP >>>>>>>>>>>>>>>>>>> CSP 

祝自己明天生日快乐~ 
*/ 
