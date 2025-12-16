#include <bits/stdc++.h>
using namespace std;
// query
using ll = long long;
using ull = unsigned long long;
const int N = 5e4 + 5;
int n, q;
ll a[N], s[N];
ll ans[N];
ll tr[N << 2], tag[N << 2];
#define ls(u) u << 1
#define rs(u) u << 1 | 1
void pushup(int u) {
	tr[u] = max(tr[ls(u)], tr[rs(u)]);
}
void addtag(int u, ll v) {
	tag[u] = max(tag[u], v);
	tr[u] = max(tr[u], v);
}
void pushdown(int u) {
	if (!tag[u]) return ;
	addtag(ls(u), tag[u]);
	addtag(rs(u), tag[u]);
	tag[u] = 0;
}
void build(int u, int l, int r) {
	tag[u] = 0;
	if (l == r) {
		tr[u] = -0x3f3f3f3f3f3f3f3fll;
		return ;
	}
	int mid = (l + r) >> 1;
	build(ls(u), l, mid);
	build(rs(u), mid + 1, r);
	pushup(u);
}
void modify(int u, int l, int r, int L, int R, ll v) {
	if (L <= l && r <= R) {
		addtag(u, v);
		return ;
	}
	pushdown(u);
	int mid = (l + r) >> 1;
	if (L <= mid) modify(ls(u), l, mid, L, R, v);
	if (mid < R) modify(rs(u), mid + 1, r, L, R, v);
	pushup(u);
}
ll query(int u, int l, int r, int p) {
	if (l == r && r == p) return tr[u];
	pushdown(u);
	int mid = (l + r) >> 1;
	if (p <= mid) return query(ls(u), l, mid, p);
	else return query(rs(u), mid + 1, r, p);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i ++ ) 
		cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	while (q -- ) {
		int L, R; cin >> L >> R;
		build(1, 1, n);
		for (int l = L; l <= R; l ++ ) {
			for (int i = 0; i + l <= n; i ++ ) {
				int j = i + l;
				ll tp = s[j] - s[i];
				modify(1, 1, n, i + 1, j, tp);
			}
		}
		ull res = 0;
		for (int i = 1; i <= n; i ++ )
			res ^= (ull) (query(1, 1, n, i) * i);
		cout << res << '\n';
	}
	return 0;
}

