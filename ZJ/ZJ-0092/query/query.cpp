#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
constexpr int N = 5e4 + 5;
int n, q, a[N], f[18][N];
long long s[N], tag[N << 2];
inline int get(int x, int y) {
	return s[x] > s[y] ? x : y;
}
inline int argmax(int l, int r) {
	if (r > n)
		r = n;
	if (l > r)
		return -1;
	int k = __lg(r - l + 1);
	return get(f[k][l], f[k][r - (1 << k) + 1]);
}
inline void build(int p, int l, int r) {
	tag[p] = -1e18;
	if (l == r)
		return;
	int mid = (l + r) >> 1;
	build (p << 1, l, mid);
	build (p << 1 | 1, mid + 1, r);
}
inline void modify(int p, int l, int r, int L, int R, long long k) {
	if (L <= l && r <= R) {
		tag[p] = max(tag[p], k);
		return;
	}
	int mid = (l + r) >> 1;
	if (L <= mid)
		modify(p << 1, l, mid, L, R, k);
	if (R > mid)
		modify(p << 1 | 1, mid + 1, r, L, R, k);
}
inline long long query(int p, int l, int r, int x, long long k) {
	k = max(k, tag[p]);
	if (l == r)
		return k;
	int mid = (l + r) >> 1;
	if (x <= mid)
		return query(p << 1, l, mid, x, k);
	return query(p << 1 | 1, mid + 1, r, x, k);
}
inline ull solve(int L, int R) {
	build(1, 1, n);
	for (int i = 1; i <= n; i++) {
		int l = i + L - 1, r = i + R - 1;
		for (int j = l; j <= n && j <= r; j++)
			modify(1, 1, n, i, j, s[j] - s[i - 1]);
	}
	ull res = 0;
	for (int i = 1; i <= n; i++) {
		res ^= ull(i * query(1, 1, n, i, -1e18));
		// cout << query(1, 1, n, i, -1e18) << " \n"[i == n];
	}
	return res;
}
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) 
		f[0][i] = i;
	for (int i = 1; i <= 17; i++) {
		for (int j = 1; j + (1 << i) - 1 <= n; j++) {
			f[i][j] = get(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
		}
	}
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		cout << solve(L, R) << '\n';
	}
	return 0;
}