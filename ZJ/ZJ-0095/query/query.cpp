#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define ull unsigned long long
#define int long long
const int N = 50010;
int read() {
	int x = 0, f = 1; char ch = gc();
	while(ch < '0' || ch > '9') {if(ch == '-') f = -f; ch = gc();}
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x * f;
}
int tr[N << 2], n, q, node[N], a[N], s[N];
void build(int u, int l, int r) {
	if(l == r) {
		node[l] = u;
		return ;
	}
	int mid = l + r >> 1;
	build(u << 1, l, mid);
	build(u << 1 | 1, mid + 1, r);
}
inline void upd(int u, int L, int R, int l, int r, int x) {
	if(L > r || l > R) return ;
	if(L >= l && R <= r) {
		tr[u] = max(tr[u], x);
		return ;
	}
	int mid = L + R >> 1;
	if(l <= mid) upd(u << 1, L, mid, l, r, x);
	if(mid  < r) upd(u << 1 | 1, mid + 1, R, l, r, x);
}
inline int ask(int u) {
	int mx = -2e15;
	while(u) {
		mx = max(mx, tr[u]);
		u >>= 1;
	}
	return mx;
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
	q = read(); build(1, 1, n);
	while(q--) {
		int l = read(), r = read();
		for(int i = 1; i <= 4 * n; i++) tr[i] = -2e15;
		for(int len = l; len <= r; len++) {
			for(int i = 1; i + len - 1 <= n; i++) {
				int j = i + len - 1;
				upd(1, 1, n, i, j, s[j] - s[i - 1]);
			}
		}
		ull ans = 0;
		for(int i = 1; i <= n; i++) {
			ans ^= 1ll * i * ask(node[i]);
		}
		cout << ans << '\n';
	}
	return 0;
}
