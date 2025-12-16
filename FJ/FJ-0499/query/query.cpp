#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
const int N = 3e3 + 5;
long long n, a[N], q, l, r, s[N], p[N][N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) p[i][j] = -1e18;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			for (int k = i; k <= j; k++) p[k][j - i + 1] = max(p[k][j - i + 1], s[j] - s[i - 1]);
		}
	}
	cin >> q;
	while(q --) {
		cin >> l >> r;
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			long long cnt = -1e18;
			for (int j = l; j <= r; j++) cnt = max(cnt, p[i][j]);
			ans ^= (ull) cnt * (ull) i;
		} cout << ans << '\n';
	}
	return 0;
}


