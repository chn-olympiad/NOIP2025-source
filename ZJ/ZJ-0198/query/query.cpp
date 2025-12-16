#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 5;
int n, q, a[N], st[17][N], lg[N];
inline int read() {
	int now = 0, nev = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') nev = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		now = (now << 1) + (now << 3) + (ch & 15);
		ch = getchar();
	}
	return now * nev;
}
int get(int l, int r) {
	l = min(l, n); r = min(r, n);
	int k = lg[r - l + 1];
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}
ull cal(int p, int L, int R) {
	int ans = -1e18;
	for (int l = max(1ll, p - R + 1); l <= p; l++)
		ans = max(ans, get(max(l + L - 1, p), l + R - 1) - a[l - 1]);
	return (ull)ans;
}
void solve() {
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read(), a[i] += a[i - 1];
	for (int i = 1; i <= n; i++) st[0][i] = a[i];
	for (int k = 1; k < 17; k++)
		for (int i = 1; i + (1 << k) - 1 <= n; i++)
			st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
	lg[1] = 0; for (int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
	q = read();
	while (q--) {
		int l = read(), r = read();
		ull res = 0;
		for (int i = 1; i <= n; i++)
			res = res ^ (1ull * i * cal(i, l, r));
		cout << res << '\n';
	}
	return;
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
	while (T--) solve();
	return 0;
}
