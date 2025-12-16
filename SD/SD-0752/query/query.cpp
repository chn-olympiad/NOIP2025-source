#include <bits/stdc++.h>
#define N 50010
using namespace std;
int n, q, a[N], ans[N], s[N];
int w[N << 2], lzy[N << 2];
void pushup(int x) {w[x] = max(w[x << 1], w[x << 1 | 1]);}
void maketag(int x, int num) {lzy[x] = max(lzy[x], num); w[x] = max(w[x], num);}
void pushdown(int x) {
	maketag(x << 1, lzy[x]); maketag(x << 1 | 1, lzy[x]);
	lzy[x] = 0;
}
bool inside(int L, int R, int l, int r) {return L >= l && R <= r;}
bool outside(int L, int R, int l, int r) {return L > r || R < l;}
void update(int x, int L, int R, int l, int r, int num) {
	if(inside(L, R, l, r)) {
		maketag(x, num);
	} else if(outside(L, R, l, r)) {
		return;
	} else {
		int mid = L + R >> 1;
		pushdown(x);
		update(x << 1, L, mid, l, r, num); update(x << 1 | 1, mid + 1, R, l, r, num);
		pushup(x);
	}
}
int query(int x, int L, int R, int vis) {
	if(L == R) {return w[x];}
	int mid = L + R >> 1;
	pushdown(x);
	if(vis <= mid) return query(x << 1, L, mid, vis);
	else return query(x << 1 | 1, mid + 1, R, vis);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) s[i] = a[i] + s[i - 1];
	int _ = n;
	if(n >= 10000) _ = 32;
	for(int i = 1; i <= _; i++) {
		for(int i = 1; i <= (n << 2); i++) w[i] = 0;
		for(int l = 1; l <= n - i + 1; l++) {
			int r = l + i - 1;
			update(1, 1, n, l, r, s[r] - s[l - 1]);
		}
		for(int i = 1; i <= n; i++) ans[i] ^= query(1, 1, n, i);
	}
	for(int i = 1; i <= _; i++) cout << ans[i] << '\n';
}
