#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define int ll

const int N = 100000 + 10;
const int inf = 1000000007;
using namespace std;

int read () {
	int x = 0, k = 1; char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') k = -1; c = getchar(); }
	while (c >= '0' && c <= '9') x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return x * k;
}

int n, q, s[N], a[N], val[N][35];

#define ls (o << 1)
#define rs (o << 1 | 1)
#define mid (l + r >> 1)

int Tag[N << 2];
void build (int o, int l, int r) {
	if (l == r) return Tag[o] = -inf, void();
	build(ls, l, mid), build(rs, mid + 1, r), Tag[o] = -inf;
}
void modify (int o, int L, int R, int k, int l, int r) {
	if (L <= l && r <= R) return Tag[o] = max(Tag[o], k), void();
	if (L <= mid) modify(ls, L, R, k, l, mid);
	if (mid < R) modify(rs, L, R, k, mid + 1, r);
}
int query (int o, int x, int l, int r) {
	if (l == r) return Tag[o];
	if (x <= mid) return max(Tag[o], query(ls, x, l, mid));
	else return max(Tag[o], query(rs, x, mid + 1, r));
}

void solve (int l, int r) {
	ull ret = 0;
	if (r <= 32) { for (int i = 1; i <= n; ++i) { int mx = -inf; for (int j = l; j <= r; ++j) mx = max(mx, val[i][j]); ret ^= (ull)i * mx; } }
	else if (l == r) {
		build(1, 1, n);
		for (int i = 1; i <= n; ++i) if (i + l - 1 <= n) modify(1, i, i + l - 1, s[i + l - 1] - s[i - 1], 1, n);
		for (int i = 1; i <= n; ++i) ret ^= (ull)i * query(1, i, 1, n);
	} else {
		static int qmx[N];
		for (int i = 1; i <= n; ++i) qmx[i] = -inf;
		for (int len = l; len <= r; ++len) {	
			build(1, 1, n);
			for (int i = 1; i <= n; ++i) if (i + len - 1 <= n) modify(1, i, i + len - 1, s[i + len - 1] - s[i - 1], 1, n);
			for (int i = 1; i <= n; ++i) qmx[i] = max(qmx[i], query(1, i, 1, n));
		}
		for (int i = 1; i <= n; ++i) ret ^= (ull)i * qmx[i];
	}
	cout << ret << endl;
}

void init () {
	for (int i = 1; i <= n; ++i) for (int j = 1; j <= 32; ++j) val[i][j] = -inf;
	for (int i = 1; i <= n; ++i) for (int j = i; j >= i - 32; --j) for (int k = i; k <= i + 32; ++k) if (j >= 1 && k <= n && k - j + 1 <= 32) val[i][k - j + 1] = max(val[i][k - j + 1], s[k] - s[j - 1]);
}

signed main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i];	init();
	q = read();
	for (int i = 1, l, r; i <= q; ++i) l = read(), r = read(), solve(l, r);
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

5
1 2 3 4 5
1
1 1

*/

