#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10, Inf = 0x3f3f3f3f3f3f3f3f, Mod = (1 << 64);
struct tree {
	int l, r, mx, tag = -Inf;
} t[N << 2];
int a[N], sum[N], k[N];
void pushup(int u) {
	t[u].mx = max(t[u << 1].mx, t[u << 1 | 1].mx);
}
void pushdown(int u) {
	if(t[u].tag == -Inf) return ;
	t[u << 1].tag = max(t[u].tag, t[u << 1].tag), t[u << 1 | 1].tag = max(t[u].tag, t[u << 1 | 1].tag);
	t[u << 1].mx = max(t[u].tag, t[u << 1].mx), t[u << 1 | 1].tag = max(t[u].tag, t[u << 1 | 1].mx);
	t[u].tag = -Inf; return ;
}
void build(int u, int l, int r) {
	t[u].l = l, t[u].r = r;
	if(l == r) {t[u].mx = a[l]; return ;}
	int mid = (l + r) >> 1;
	build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r);
	pushup(u);
}
void modify(int u, int l, int r, int v) {
	if(t[u].l >= l && t[u].r <= r) {
		t[u].tag = max(t[u].tag, v);
		t[u].mx = max(t[u].mx, v); return ;
	}
	pushdown(u);
	int mid = (t[u].l + t[u].r) >> 1;
	if(mid >= l) modify(u << 1, l, r, v);
	if(mid < r) modify(u << 1 | 1, l, r, v);
	pushup(u); return ;
}
void query(int u, int l, int r) {
	if(l == r) {k[l] = t[u].mx; return ;}
	int mid = (l + r) >> 1;
	query(u << 1, l, mid), query(u << 1 | 1, mid + 1, r);
}
int n, m;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w" ,stdout);
	ios :: sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i ++ ) cin >> a[i], sum[i] = sum[i - 1] + a[i]; cin >> m;
	for(int i = 1; i <= m; i ++ ) {
		build(1, 1, n);
		int L, R, res = 0; cin >> L >> R;
		for(int len = L; len <= R; len ++ )
			for(int l = 1; l + len - 1 <= n; l ++ ) {
				int r = l + len - 1;
				modify(1, l, r, sum[r] - sum[l - 1]);
			}
		query(1, 1, n);
		for(int i = 1; i <= n; i ++ ) res = res ^ (i * k[i] % Mod);
		cout << ((res + Mod) % Mod) << '\n';
	}
	return 0;
}
