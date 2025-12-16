#include <bits/stdc++.h>
#define int long long
using namespace std;
using i64 = long long;

const int N = 5E4 + 10;

int n, m, q;
int a[N], tr[N * 4];

void chmax(int &x, int y) { x = max(x, y); }
void apply(int l, int r, int v) {
	for (l += m, r += m; l <= r; l >>= 1, r >>= 1) {
		if (l & 1) chmax(tr[l ++], v);
		if (~r & 1) chmax(tr[r --], v);
	}
}

signed main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	cin >> n, m = (1 << __lg(n) + 1) - 1;

	for (int i = 1; i <= n; i ++)
		cin >> a[i], a[i] += a[i - 1];

	cin >> q;
	while (q -- ) {
		int l, r;
		cin >> l >> r;

		memset(tr, -0x3f, sizeof tr);
		for (int i = 1; i <= n; i ++)
			for (int j = i; j <= n; j ++)
				if (j - i + 1 >= l && j - i + 1 <= r)
					apply(i, j, a[j] - a[i - 1]);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i ++) {
			int u = i + m, res = -(1ll << 60);
			for (; u; u >>= 1)
				res = max(res, tr[u]);
			ans ^= ((unsigned long long)i * (unsigned long long)res);
		}
		cout << ans << '\n';
	}

	return 0;
}