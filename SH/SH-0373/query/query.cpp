#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd() {
	int res = 0, c = getchar();
	bool f = false;
	while (c < 48 || c > 57) {
		if (c == 45) f = true;
		c = getchar();
	}
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = getchar();
	if (f) return -res;
	return res;
}
void wr(unsigned int x) {
	if (x < 0) putchar(45), x = -x;
	if (x > 9) wr(x / 10);
	putchar(x % 10 + 48);
}
const int maxn = 1e3 + 5;
int n, L, R;
int a[maxn];
int sum[maxn];
int val[maxn << 2];
int ans[maxn];
void Read() {
	n = rd();
	for (int i = 1; i <= n; i ++) a[i] = rd();
	int q = rd();
	L = rd(), R = rd();
}
void upd(int pos, int l, int r, int nl, int nr, int v) {
	if (nl <= l && r <= nr) {
		val[pos] = max(val[pos], v);
		return;
	}
	int mid = l + r >> 1;
	if (nl <= mid) upd(pos << 1, l, mid, nl, nr, v);
	if (nr > mid) upd(pos << 1 | 1, mid + 1, r, nl, nr, v);
}
void query(int pos, int l, int r, int res) {
	res = max(res, val[pos]);
	if (l == r) {
		ans[l] = res;
		return;
	}
	int mid = l + r >> 1;
	query(pos << 1, l, mid, res);
	query(pos << 1 | 1, mid + 1, r, res);
}
void Solve() {
	memset(val, 0x88, sizeof(val));
	for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
	for (int len = L; len <= R; len ++) {
		for (int i = 1; i + len - 1 <= n; i ++) {
			upd(1, 1, n, i, i + len - 1, sum[i + len - 1] - sum[i - 1]);
		}
	}
	query(1, 1, n, val[(maxn << 2) - 1]);
	unsigned int res = 0;
	for (int i = 1; i <= n; i ++) {
		unsigned int val = i * ans[i];
		res ^= val;
	}
	wr(res);
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	Read();
	Solve();
}
