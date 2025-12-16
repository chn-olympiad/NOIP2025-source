#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 3000 + 10;
int n, L, R;
ll h[N], a[N], k[N][N];
void solve () {
	scanf ("%d%d", &L, &R);
	ull ans = 0;
	for (int i = 1; i <= n; i++) {
		ll val = -9e18;
		for (int l = i; l >= 1; l--) {
			for (int r = i; r <= n; r++) {
				if (r - l + 1 >= L and r - l + 1 <= R) {
					val = max (val, k[l][r]);
				}
			}
		}
		ans ^= (i * 1ull * val);
	}
	printf ("%llu\n", ans);
	return;
}
int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	scanf ("%d", &n);
	if (n > 3000) return 0;
	for (int i = 1; i <= n; i++) {
		scanf ("%lld", &a[i]);
		h[i] = h[i - 1] + a[i];
		for (int j = i; j <= n; j++) {
			k[i][j] = -9e18;
		}
	}
	for (int len = 1; len <= n; len++) {
		for (int l = 1, r = l + len - 1; r <= n; l++, r++) {
			k[l][r] = max (k[l][r], h[r] - h[l - 1]);
		}
	}
	int m;
	scanf ("%d", &m);
	while (m--) {
		solve ();
	}
	return 0;
}
