#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
#define rep(i, j, k) for (int i = j; i <= k; ++i)
#define per(i, j, k) for (int i = j; i >= k; --i)
#define int long long
int a[N];
int s[N];
unsigned long long k[N];
struct Node {
	int l, r;
	int maxn = 0, tag = -1e18;
} t[N << 2];
#define ls i << 1
#define rs i << 1 | 1
void build (int i, int l, int r) {
	t[i].l = l, t[i].r = r, t[i].maxn = -1e18, t[i].tag = -1e18;
	if (l == r) return ;
	int mid = l + r >> 1;
	build (ls, l, mid);
	build (rs, mid + 1, r);
}

void pushup(int i) {
	t[i].maxn = max(t[ls].maxn, t[rs].maxn);
}

void pushdown(int i) {
	if (t[i].tag != -1e18) {
		t[ls].maxn = max(t[ls].maxn, t[i].tag);
		t[ls].tag = max(t[ls].tag, t[i].tag);
		t[rs].maxn = max(t[rs].maxn, t[i].tag);
		t[rs].tag = max(t[rs].tag, t[i].tag);
		t[i].tag = -1e18;
	}
}

void modify(int i, int l, int r, int x) {
	if (t[i].l >= l && t[i].r <= r) {
		t[i].tag = max(t[i].tag, x);
		t[i].maxn = max(t[i].maxn, x);
		return ;
	}
	pushdown(i);
	int mid = t[i].l + t[i].r >> 1;
	if (l <= mid) modify(ls, l, r, x);
	if (mid < r) modify(rs, l, r, x);
	pushup(i);
}

int query(int i, int l, int r) {
	if (t[i].l >= l && t[i].r <= r) {
		return t[i].maxn;
	}
	pushdown(i);
	int mid = t[i].l + t[i].r >> 1;
	if (l <= mid) return query(ls, l, r);
	else return query(rs, l, r); 
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin >> n;
	rep (i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		build (1, 1, n);
		rep (i, 1, n) {
			rep (len, l, r) {
				if (i + len - 1 > n) break;
				int v = i + len - 1;
				modify(1, i, v, s[v] - s[i - 1]);
			}
		}
		rep (i, 1, n) k[i] = query(1, i, i);
		unsigned long long ans = 0;
		rep (i, 1, n) ans ^= k[i] * i;
		cout << ans << '\n';
	}
	return 0;
}
