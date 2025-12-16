#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 50010;

int n, q;
int a[N]; 
ll s[N];
ll tree[N << 2], tag[N << 2];

void push_up(int u) {
	tree[u] = max(tree[u << 1], tree[u << 1 | 1]);
}

void push_down(int u) {
	if(tag[u] != -1e18) {
		ll t = tag[u];
		tree[u << 1] = max(tree[u << 1], t); 
		tree[u << 1 | 1] = max(tree[u << 1 | 1], t); 
		tag[u << 1] = max(tag[u << 1], t); 
		tag[u << 1 | 1] = max(tag[u << 1 | 1], t); 
		tag[u] = -1e18;
	}
}

void build(int u, int l, int r) {
	tag[u] = -1e18;
	if(l == r) {
		tree[u] = -1e18;
		return;
	}
	int mid = l + r >> 1;
	build(u << 1, l, mid);
	build(u << 1 | 1, mid + 1, r);
	push_up(u); 
}

void modify(int u, int l, int r, int L, int R, ll d) {
	if(L <= l && r <= R) {
		tree[u] = max(tree[u], d);
		tag[u] = max(tag[u], d);
		return;
	}
	push_down(u);
	int mid = l + r >> 1;
	if(L <= mid) modify(u << 1, l, mid, L, R, d);
	if(R > mid) modify(u << 1 | 1, mid + 1, r, L, R, d);
	push_up(u);
}

ll query(int u, int l, int r, int L, int R) {
	if(L <= l && r <= R) {
		return tree[u];
	}
	push_down(u); 
	int mid = l + r >> 1;
	ll res = -1e18;
	if(L <= mid) res = max(res, query(u << 1, l, mid, L, R));
	if(R > mid) res = max(res, query(u << 1 | 1, mid + 1, r, L, R));
	return res;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	scanf("%d", &n);
	for(int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	
	scanf("%d", &q);
	while(q--) {
		int L, R;
		scanf("%d%d", &L, &R);
		
		build(1, 1, n);
		
		for(int i = 1; i <= n - L + 1; i++) {
			for(int j = i + L - 1; j <= i + R - 1; j++) {
				if(j > n) break;
				modify(1, 1, n, i, j, s[j] - s[i - 1]);
			}
		}
		
		ull res = 0;
		for(int i = 1; i <= n; i++) {
			res ^= 1ull * i * query(1, 1, n, i, i);
		}
		
		printf("%llu\n", res);
	}
	
	
	return 0;
}
/*
4
2 4 -5 1
1
1 2

*/
