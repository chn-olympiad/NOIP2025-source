#include <stdio.h>
#define ll long long
#define ls(i) (i << 1)
#define rs(i) (i << 1 | 1)
int n, q, a[50005];
ll sum[50005], mx[50005];
__int128 pow264, ans;
struct node { ll mx, tag; } tree[200002];
ll max(ll a, ll b) { return a > b ? a : b; }
void write(__int128 x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
__int128 ksm(__int128 a, __int128 b) {
	__int128 ans = 1;
	while (b) {
		if (b & 1) ans *= a;
		b >>= 1;
		a *= a;
	}
	return ans;
}
void pushup(int i) { tree[i].mx = max(tree[ls(i)].mx, tree[rs(i)].mx); }
void pushdown(int i) {
	if (tree[i].tag != -1e18) {
		tree[ls(i)].mx = max(tree[ls(i)].mx, tree[i].tag);
		tree[rs(i)].mx = max(tree[rs(i)].mx, tree[i].tag);
		tree[ls(i)].tag = max(tree[ls(i)].tag, tree[i].tag);
		tree[rs(i)].tag = max(tree[rs(i)].tag, tree[i].tag);
		tree[i].tag = -1e18;
	}
}
void build(int i, int tl, int tr) {
	tree[i].mx = tree[i].tag = -1e18;
	if (tl == tr) return ;
	int tm = tl + tr >> 1;
	build(ls(i), tl, tm);
	build(rs(i), tm + 1, tr);
	pushup(i);
}
void update(int i, int tl, int tr, int l, int r, ll v) {
	if (l > tr || r < tl) return ;
	if (l <= tl && tr <= r) {
		tree[i].mx = max(tree[i].mx, v);
		tree[i].tag = max(tree[i].tag, v);
		return ;
	}
	int tm = tl + tr >> 1;
	pushdown(i);
	update(ls(i), tl, tm, l, r, v);
	update(rs(i), tm + 1, tr, l, r, v);
	pushup(i);
}
ll query(int i, int tl, int tr, int pos) {
	if (tl > pos || tr < pos) return -1e18;
	if (tl == tr) return tree[i].mx;
	int tm = tl + tr >> 1;
	pushdown(i);
	return max(query(ls(i), tl, tm, pos), query(rs(i), tm + 1, tr, pos));
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n), pow264 = ksm(2, 64);
	for (int i = 1; i <= n; i++) scanf("%d", a + i), sum[i] = sum[i - 1] + a[i];
	scanf("%d", &q);
	for (int k = 1, l, r; k <= q; k++){
		scanf("%d %d", &l, &r), ans = 0, build(1, 1, n);
		for (int len = l; len <= r; len++)
			for (int i = 1, j = i + len - 1; j <= n; i++, j++)
				update(1, 1, n, i, j, sum[j] - sum[i - 1]);
		for (int i = 1; i <= n; i++) ans ^= (i * query(1, 1, n, i) + pow264) % pow264;
		write(ans), printf("\n");
	}
	return 0;
}
