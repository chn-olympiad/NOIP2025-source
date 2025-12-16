#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N = 5e4 + 5;
const ll inf = 1e18; 
int inline read() {
	int num = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') { num = (num << 3) + (num << 1) + (ch ^ 48); ch = getchar(); }
	return num * f;
}
int n, q, a[N]; 
ll s[N]; 
struct Tree {
	ll t[N << 2], tag[N << 2]; 
	#define ls (k << 1)
	#define rs (k << 1 | 1)
	#define mid ((l + r) >> 1) 
	void build(int k, int l, int r) {
		t[k] = -inf, tag[k] = -inf; 
		if(l == r) return; 
		build(ls, l, mid), build(rs, mid + 1, r);
	}
	void LT(int k, ll v) {
		t[k] = max(t[k], v); 
		tag[k] = max(tag[k], v); 
	}
	void down(int k) {
		if(tag[k] != -inf) {
			LT(ls, tag[k]); 
			LT(rs, tag[k]);
			tag[k] = -inf; 
		}
	}
	void upd(int k, int l, int r, int ql, int qr, ll v) {
		if(ql <= l && r <= qr) return LT(k, v); 
		down(k); 
		if(ql <= mid) upd(ls, l, mid, ql, qr, v);
		if(qr > mid) upd(rs, mid + 1, r, ql, qr, v);
		t[k] = max(t[ls], t[rs]); 
	}
	ll ask(int k, int l, int r, int q) {
		if(l == r) return t[k]; 
		down(k); 
		if(q <= mid) return ask(ls, l, mid, q);
		else return ask(rs, mid + 1, r, q); 
	}
} T;
int main() {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
	n = read();
	for(int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i]; 
	q = read(); 
	for(int i = 1; i <= q; ++i) {
		T.build(1, 1, n); 
		ull ans = 0; 
		int x = read(), y = read(); 
		for(int len = x; len <= y; ++len) {
			for(int l = 1; l + len - 1 <= n; ++l) {
				int r = l + len - 1; 
				ll val = s[r] - s[l - 1]; 
				T.upd(1, 1, n, l, r, val); 
			}
		}
		for(int i = 1; i <= n; ++i) {
			ull res = 1ull * T.ask(1, 1, n, i) * i; 
			ans ^= res; 
		}
		printf("%llu\n", ans); 
	}
	return 0;
}
/*
看错题了有救么 
4
2 4 -5 1
3
1 2
3 4
1 4

*/
