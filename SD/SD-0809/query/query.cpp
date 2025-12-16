#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010;
int n, a[N], st[N<<1][22], q, L[N];
int ask(int l, int r) {
	if (r > n) r = n;
	if (l > r) return -0x7fffffff;
	if (l < 0) l = 1;
	int k = L[r - l + 1] - 1;
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= 16; j++) {
			st[i][j] = -0x7fffffff;
		}
	}
	for (int i = 1; i <= n; i++ ) {
		L[i] = L[i / 2] + 1;
	}
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		st[i][0] = st[i - 1][0] + a[i];
	}
	for (int j = 1; j <= 15; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	cin >> q;
	while (q--) {
		int l, r;
		unsigned long long ans = 0;
		cin >> l >> r;
		for (int i = 1; i <= n; i++) {
			int res = -0x7fffffff;
			for (int j = max(1ll, i - r + 1); j <= i && j + l - 1 <= n; j++) {
				res = max(res, ask(max(i, j + l - 1), min(j + r - 1, n)) - st[j - 1][0]);
			}
			ans ^= ((unsigned long long)i * res);
		}
		cout << ans << '\n';
	}
	return 0;
} 
