#include <bits/stdc++.h>
const int maxn = 5e4 + 10;
int a[maxn];
long long sum[maxn];
struct tree {
	int l, r;
	long long val, tag, mx;
} tr[maxn << 2];
long long ksm(long long x, long long k) {
	unsigned long long res = 1;
	while (k) {
		if (k & 1)
			res = res * x;
		x = x * x;
		k >>= 1;
	}
	return res;
}
void pushup(int x) {
	tr[x].val = tr[x * 2].val + tr[x * 2 + 1].val;
	tr[x].mx = std::max(tr[x * 2].mx, tr[x * 2 + 1].mx);
	return ;
}
void pushdown(int x) {
	if (tr[x].tag) {
		tr[x * 2].tag = std::max(tr[x * 2].tag, tr[x].tag);
		tr[x * 2 + 1].tag = std::max(tr[x * 2 + 1].tag, tr[x].tag);
		tr[x * 2].mx = std::max(tr[x * 2].mx, tr[x].tag);
		tr[x * 2 + 1].mx = std::max(tr[x * 2].mx, tr[x].tag);
		tr[x].tag = 0;
	}
}
void build (int x, int l, int r) {
	tr[x].l = l, tr[x].r = r, tr[x].tag = 0;
	if (l == r) {
		tr[x].val = -2e18;
		tr[x].mx = -2e18;
		return ;
	}
	int mid = (l + r) >> 1;
	build(x * 2, l, mid);
	build(x * 2 + 1, mid + 1, r);
	pushup(x);
	return ;
}
void update(int x, int L, int R,long long chkmx) {
	int l = tr[x].l, r = tr[x].r;
	if (L <= l && r <= R) {
		tr[x].tag = std::max(tr[x].tag, chkmx);
		tr[x].mx = std::max(tr[x].mx, chkmx);
		return ;
	}
	pushdown(x);
	int mid = (l + r) >> 1;
	if (L <= mid) {
		update(x * 2, L, R, chkmx);
	}
	if (R > mid) {
		update(x * 2 + 1, L, R, chkmx);
	}
	pushup(x);
}
long long find(int x, int t) {
	int l = tr[x].l, r = tr[x].r;
	if (l == t && t == r) {
		return tr[x].mx;
	}
	pushdown(x);
	int mid = (l + r) >> 1;
	if (t <= mid) {
		return find(x * 2, t);
	}
	if (t > mid) {
		return find(x * 2 + 1, t);
	}
	pushup(x);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	std::cin >> n;
	sum[0] = 0;
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	int q;
	std::cin >> q;
	while (q--) {
		unsigned long long k = 0;
		build(1, 1, n);
		int l, r;
		std::cin >> l >> r;	
		for (int len = l; len <= r; len++) {
			for (int i = 1; i + len - 1 <= n; i++) {
				int j = i + len - 1;
				long long value = sum[j] - sum[i - 1];
				update(1, i, j, value);
			}
		}
		for (int i = 1; i <= n; i++) {
			k ^= (unsigned long long) (i * find(1, i));
		}
		std::cout << k << "\n";
	}
}
