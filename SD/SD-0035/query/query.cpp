#include <cstdio>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll inf = 0x3f3f3f3f3f3f3f3f;
const int N = 3005;
ll a[N], pre[N];
struct Node {
	int l, r;
	ll t;
} node[4 * N];
void build(int p, int l, int r) {
	node[p].l = l;
	node[p].r = r;
	node[p].t = -inf;
	if (l < r) {
		int mid = (l + r) / 2;
		build(2 * p, l, mid);
		build(2 * p + 1, mid + 1, r);
	}
}
void chkmax(ll & a, ll b) {
	if (a < b) {
		a = b;
	}
}
void push_tag(int p, ll t) {
	chkmax(node[p].t, t);
}
void push_down(int p) {
	push_tag(2 * p, node[p].t);
	push_tag(2 * p + 1, node[p].t);
}
void modify(int p, int l, int r, ll w) {
	if (w <= node[p].t) {
		return;
	} else if (l <= node[p].l && node[p].r <= r) {
		push_tag(p, w);
	} else {
		push_down(p);
		int mid = (node[p].l + node[p].r) / 2;
		if (l <= mid) {
			modify(2 * p, l, r, w);
		}
		if (mid + 1 <= r) {
			modify(2 * p + 1, l, r, w);
		}
	}
}
ull query(int p) {
	if (node[p].l == node[p].r) {
		return ull(node[p].t * node[p].l);
	} else {
		push_down(p);
		return query(2 * p) ^ query(2 * p + 1);
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	int q;
	scanf("%d", &q);
	for (int l, r; q != 0; q--) {
		scanf("%d %d", &l, &r);
		build(1, 1, n);
		for (int len = l; len <= r; len++) {
			for (int x = 1, y = len; y <= n; x++, y++) {
				modify(1, x, y, pre[y] - pre[x - 1]);
			}
		}
		printf("%llu\n", query(1));
	}
	return 0;
}
