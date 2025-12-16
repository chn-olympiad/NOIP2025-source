#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 50010;
const int M = 1010;
const LL INF = 1e18;

LL read() {
	LL x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - 48);
		ch = getchar();
	}
	return x * f;
}

int n, q;
LL a[N], p[N];
pair<int, int> Q[N];

struct Segment_Tree {
	int L[N << 2], R[N << 2];
	LL mx[N << 2], k[N << 2];
	void pushup(int u) {
		mx[u] = max(mx[u << 1], mx[u << 1 | 1]);
	}
	void pushdown(int u) {
		if(k[u] != -INF) {
			k[u << 1] = max(k[u], k[u << 1]);
			k[u << 1 | 1] = max(k[u], k[u << 1 | 1]);
			mx[u << 1] = max(k[u], mx[u << 1]);
			mx[u << 1 | 1] = max(k[u], mx[u << 1 | 1]);
			k[u] = -INF;
		}
	}
	void build(int u, int l, int r) {
		L[u] = l; R[u] = r; k[u] = mx[u] = -INF;
		if(l == r) return ;
		int Mid = (l + r) >> 1;
		build(u << 1, l, Mid);
		build(u << 1 | 1, Mid + 1, r);
	}
	void modify(int u, int l, int r, LL v) {
		if(l <= L[u] && R[u] <= r) {
			k[u] = max(k[u], v);
			mx[u] = max(mx[u], v);
			return ;
		} pushdown(u);
		int Mid = (L[u] + R[u]) >> 1;
		if(l <= Mid) modify(u << 1, l, r, v);
		if(Mid < r) modify(u << 1 | 1, l, r, v);
		pushup(u);
	}
	
	LL query(int u, int x) {
		if(L[u] == R[u]) return mx[u];
		pushdown(u);
		int Mid = (L[u] + R[u]) >> 1;
		if(x <= Mid) {
			LL a = query(u << 1, x);
			return a;
		} else {
			LL a = query(u << 1 | 1, x);
			return a;
		}
	}
} T[33];

bool checkB() {
	for(int i = 1; i <= q; ++ i)
		if(Q[i].second > 32) return 0;
	return 1;
}

void solveB() {
	for(int i = 1; i <= min(32, n); ++ i) {
		T[i].build(1, 1, n);
		for(int j = i; j <= n; ++ j)
			T[i].modify(1, j - i + 1, j, p[j] - p[j - i]);
	}
	for(int i = 1; i <= q; ++ i) {
		int l = Q[i].first, r = Q[i].second;
		unsigned long long ans = 0;
		for(int j = 1; j <= n; ++ j) {
			LL mx = -INF;
			for(int k = l; k <= r; ++ k)
				mx = max(mx, T[k].query(1, j));
			ans ^= (j * mx);
		}
		printf("%llu\n", ans);
	}
}

void solve() {
	for(int i = 1; i <= q; ++ i) {
		int l = Q[i].first, r = Q[i].second;
		unsigned long long ans = 0;
		T[0].build(1, 1, n);
		for(int k = l; k <= r; ++ k) {
			for(int j = k; j <= n; ++ j)
				T[0].modify(1, j - k + 1, j, p[j] - p[j - k]);
		} 
		for(int j = 1; j <= n; ++ j) {
			LL mx = T[0].query(1, j);
			ans ^= (j * mx);
		}
		printf("%llu\n", ans);
	}
}

bool checkA() {
	for(int i = 1; i <= q; ++ i)
		if(Q[i].first != Q[i].second) return 0;
	return 1;
}

void solveA() {
	for(int i = 1; i <= q; ++ i) {
		int pos = Q[i].first;
		unsigned long long ans = 0;
		T[0].build(1, 1, n);
		for(int j = pos; j <= n; ++ j)
			T[0].modify(1, j - pos + 1, j, p[j] - p[j - pos]);
		for(int j = 1; j <= n; ++ j)
			ans ^= (j * T[0].query(1, j));
		printf("%llu\n", ans);
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; ++ i)
		a[i] = read();
	for(int i = 1; i <= n; ++ i)
		p[i] = p[i - 1] + a[i];
	q = read();
	for(int i = 1; i <= q; ++ i) {
		Q[i].first = read();
		Q[i].second = read();
	}
	if(n <= 3000) {
		solve(); return 0;
	}
	if(checkB()) {
		solveB(); return 0;
	}
	if(checkA()) {
		solveA(); return 0;
	}
	return 0;
}



/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/












