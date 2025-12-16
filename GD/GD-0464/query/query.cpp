#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
#define mp make_pair
#define fi first
#define se second
#define pii pair < int, int >

const int MAXN = 3e3 + 7;
const ll Inf = 1e12 + 7;

int A[MAXN], n, q;
ll Sum[MAXN];
//pii F[MAXN];
//ll Ans[MAXN];
//
struct Segt_Tree {
	struct Node { ll maxx, lz; } t[MAXN << 2];
	#define ls(i) (i << 1)
	#define rs(i) (i << 1 | 1) 
	void build(int cur, int l, int r) {
		t[cur].maxx = -Inf; t[cur].lz = -Inf;
		if (l == r) return ;
		int mid = l + r >> 1;
		build(ls(cur), l, mid); build(rs(cur), mid + 1, r);
	}
	void push_up(int cur) { t[cur].maxx = max(t[ls(cur)].maxx, t[rs(cur)].maxx); }
	void f(int cur, ll k) {
		t[cur].maxx = max(t[cur].maxx, k);
		t[cur].lz = max(t[cur].lz, k);
	} 
	void push_down(int cur) {
		f(ls(cur), t[cur].lz); f(rs(cur), t[cur].lz);
		t[cur].lz = -Inf;
	}
	void modify(int cur, int l, int r, int x, int y, ll k) {
		if (x <= l && y >= r) {
			f(cur, k); return ; 
		}
		int mid = l + r >> 1;
		push_down(cur);
		if (x <= mid) modify(ls(cur), l, mid, x, y, k);
		if (y > mid ) modify(rs(cur), mid + 1, r, x, y, k);
		push_up(cur);
	}
	ll query(int cur, int l, int r, int x, int y) {
		if (x <= l && y >= r) return t[cur].maxx;
		int mid = l + r >> 1; ll ans = -Inf;
		push_down(cur);
		if (x <= mid) ans = max(ans, query(ls(cur), l, mid, x, y));
		if (y > mid ) ans = max(ans, query(rs(cur), mid + 1, r, x, y));
		return ans; 
	}
} t1[MAXN], t2[MAXN];
//vector < int > Que[MAXN];

void Solve() {
	cin >> n;
	for (int i = 1; i <= n; i ++) cin >> A[i], Sum[i] = Sum[i - 1] + A[i];
	for (int i = 1; i <= n; i ++) t1[i].build(1, 1, n), t2[i].build(1, 1, n);
	for (int i = 1; i <= n; i ++) {
		for (int len = 1; i + len - 1 <= n; len ++) {
			int j = i + len - 1;
			ll sum = Sum[j] - Sum[i - 1];
//			for (int k = i; k <= j; k ++) KK[k][len] = max(KK[k][len], sum);
			t1[len].modify(1, 1, n, i, j, sum);
		}
	}
	for (int i = 1; i <= n; i ++) {
		for (int j = 1; j <= n; j ++) t2[i].modify(1, 1, n, j, j, t1[j].query(1, 1, n, i, i));
	}
	cin >> q;
	for (int i = 1; i <= q; i ++) {
		int l, r; cin >> l >> r;
		ull ans = 0;
		for (int j = 1; j <= n; j ++) {
			ll sum = -Inf;
//			for (int k = l; k <= r; k ++) sum = max(sum, KK[j][k]);
			sum = t2[j].query(1, 1, n, l, r);
			ans = ans ^ (1ll * j * sum);
		}
		cout << ans << '\n';
	} 
}

int main () {
	ios :: sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T; /*cin >> T;*/ T = 1;
	while (T --) Solve();
	return 0;
}

