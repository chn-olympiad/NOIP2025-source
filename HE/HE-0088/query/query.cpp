#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 5e4 + 10;
const int M = 3e6 + 10;
const int inf = 1e18;
int a[N], f[N][22];
int n, b[N], e[M];
inline int get(int l, int r) {
	if (r > n) r = n;
	if (l > r) return -inf;
	int k = e[r - l + 1];
	if (l > n) return -inf;
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}
inline void print(__int128 x) {
	vector <int> g;
	if (x == 0) return cout << 0 << '\n', void();
	while (x != 0) {
		g.push_back(x % 10);
		x /= 10;
	}
	reverse(g.begin(), g.end());
	for (auto x : g) cout << x;
	cout << '\n';
}
signed main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	memset(f, -0x3f, sizeof(f));
	f[0][0] = 0;
	for (int i = 1; i <= n; i++) f[i][0] = f[i - 1][0] + a[i];
	for (int j = 1; j <= 20; j++) {
		for (int i = 1; i <= n; i++) {
			if (i + (1 << j) - 1 > n) break;
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]); 
		}
	}
	b[0] = 1;
	for (int i = 1; i <= 20; i++) b[i] = b[i - 1] * 2;
	int h = b[20];
	int p = 0;
	for (int i = 1; i <= h; i++) {
		int x = i;
		for (int j = 20; j >= 0; j--) {
			if (x >> j & 1) {e[i] = j; break;}
		}
	}
 	__int128 mod = 1;
	for (int i = 1; i <= 64; i++) mod *= 2;
	int q;
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		__int128 ans = 0;
		for (int i = 1; i <= n; i++) {
			int now = -inf, pos;
			for (int j = max(0ll, i - r); j <= i - 1; j++) {
				pos = max(i, j + l);
				now = max(now, get(pos, j + r) - f[j][0]);
			}
			ans = ans ^ (((i * now) % mod + mod) % mod);
		}
		print(ans);
	}
}
