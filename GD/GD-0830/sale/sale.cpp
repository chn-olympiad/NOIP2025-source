#include <bits/stdc++.h>
#define int unsigned long long
#define INF 0x7fffffff
const int N = 5e4 + 10, M = 998244353;
using namespace std;
int type, T, n, m, ans;
int f[N];

struct Candy {
	int v, w, id; //value, weight
	bool operator > (const Candy& C) const {
		if(v * 1.0 / w == C.v * 1.0 / C.w && v == C.v) {
			return id < C.id;
		}
		else if(v * 1.0 / w == C.v * 1.0 / C.w) return v > C.v;
		return v * 1.0 / w > C.v * 1.0 / C.w;
	}
} c[N], a[N];


//quickpower
int qp(int base, int x) { 
	int tot = 1;
	while(x) {
		if(x & 1) tot = (tot * base) % M;
		x >>= 1, base = (base * base) % M;
	}
	return tot % M;
}

int getmaxv() {
	memset(f, 0, sizeof(f));
	for(int i = 1; i <= n; i++) {
		for(int j = m; j >= a[i].w; j--) {
			f[j] = max(f[j], f[j - a[i].w] + a[i].v);
		}
	}
	
//	printf("maxv: %d\n", f[m]);
	return f[m];
}


bool check() {
	int curm = m, curv = 0;
	for(int i = 1; i <= n; i++) a[i] = c[i];
	
	sort(a + 1, a + n + 1, greater<Candy>());
	
//	for(int i = 1; i <= n; i++) printf("a:%d %d %d\n", a[i].v, a[i].w, a[i].id);
	
	for(int i = 1; i <= n; i++) {
		if(curm >= a[i].w) {
			curm -= a[i].w, curv += a[i].v;
		}
	}

	
//	printf("curv: %d\n", curv);
	return curv == getmaxv();
	
//	getmaxv(1, 0, 0);
//	return maxv == curv;
}


void dfs(int d) {
	if(d > n) {
//		for(int i = 1; i <= n; i++) printf("%d ", c[i].w);
//		putchar('\n');
		
		if(check()) ans = (ans + 1) % M;
		return ;
	}
	
	dfs(d + 1); 
	c[d].w = 2, dfs(d + 1), c[d].w = 1;
	
	return ;
}

inline int read() {
	char c; int x = 0, d = 1;
	for(; !isdigit(c); c = getchar()) if(c == '-') d = -1;
	for(; isdigit(c); c = getchar()) x = x * 10 + c -'0';
	return d * x;
}


signed main() 
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	
	type = read(), T = read();
	
	while(T--) {
		
		ans = 0;
		
		n = read(), m = read();
		for(int i = 1; i <= n; i++) c[i] = {read(), 1, i};
		
		if(type >= 0 && type <= 6) {
			//Ä£Äâ
			dfs(1);
		} 
		
		
		//typeA
		else if(type == 18) {
			ans = qp(2, n);
			
		}
		printf("%d\n", ans);
	}
	
	
	return 0; 
}

 
