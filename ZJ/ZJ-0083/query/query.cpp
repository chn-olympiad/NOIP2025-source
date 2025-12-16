#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define sz size
#define fi first
#define se second
#define mem(x, y) memset(x, y, sizeof(x))
#define all(x) x.begin(), x.end()
#define pii pair<int, int>
#define ull unsigned long long

using namespace std;

const int N = 5e4 + 5;

int n, q, a[N], sum[N];

struct SegTree {
	int l, r, mx;
}t[N << 2];
#define ls p << 1
#define rs p << 1 | 1

void build(int p, int l, int r) {
	t[p].mx = -1e18; t[p].l = l; t[p].r = r;
	if (l == r) return;
	int mid = l + r >> 1;
	build(ls, l, mid);
	build(rs, mid + 1, r);
}

void mdf(int p, int l, int r, int v) {
	if (t[p].l >= l && t[p].r <= r) {
		t[p].mx = max(t[p].mx, v);
		return;
	}
	int mid = t[p].l + t[p].r >> 1;
	if (l <= mid) mdf(ls, l, r, v);
	if (r > mid) mdf(rs, l, r, v);
}

int qry(int p, int x) {
	if (t[p].l == t[p].r) return t[p].mx;
	t[ls].mx = max(t[ls].mx, t[p].mx);
	t[rs].mx = max(t[rs].mx, t[p].mx);
	int mid = t[p].l + t[p].r >> 1;
	if (x <= mid) return qry(ls, x);
	else return qry(rs, x);
}

void solve() {
	int L, R; cin >> L >> R;
	build(1, 1, n);
	for (int r = 1; r <= n; r++) {
		for (int l = max(1LL, r + 1 - R); l <= min(r, r + 1 - L); l++) mdf(1, l, r, sum[r] - sum[l - 1]);
	}
	ull ans = 0;
	for (int i = 1; i <= n; i++) ans = ans ^ (1ull * i * qry(1, i));
	cout << ans << '\n';
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while (q--) solve();
	return 0;
}