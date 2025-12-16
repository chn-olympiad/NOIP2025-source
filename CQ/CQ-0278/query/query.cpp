#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
int n;
ll a[200100];
ll sum[200100];
ll f[20][200100], lg2[200100];
ll getmaxx(int l, int r) {
	ll len = lg2[r - l + 1];
	return max(f[len][l], f[len][r - (1 << len) + 1]);
}
int Q[200100], hd, tl;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		f[0][i] = sum[i];
		if (i > 1) lg2[i] = lg2[i / 2] + 1;
	}
	for (int k = 1; k <= 18; k++) {
		for (int i = 1; i + (1 << k) - 1 <= n; i++) {
			f[k][i] = max(f[k - 1][i], f[k - 1][i + (1 << (k - 1))]);
		}
	}
	int q;
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		if (l == r) {
			hd = tl = 0;
			ull ans = 0;
			for (int i = 1; i <= n; i++) {
				while (hd < tl && Q[hd] + r - 1 < i) hd++;
				if (i + r - 1 <= n)
					while (hd < tl && sum[Q[tl - 1] + l - 1] - sum[Q[tl - 1] - 1] < sum[i + l - 1] - sum[i - 1]) tl--;
				if (hd < tl) {
					ans ^= ull((sum[Q[hd] + l - 1] - sum[Q[hd] - 1]) * i);
				}
				else if (i + r - 1 <= n) {
					ans ^= ull((sum[i + l - 1] - sum[i - 1]) * i);
				}
				if (i + r - 1 <= n) Q[tl++] = i;
			}
			cout << ans << '\n';
			continue;
		}
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll temp = -1e18;
			for (int j = max(i - r + 1, 1); j <= min(i, n - l + 1); j++) {
				int le = max(i, j + l - 1), ri = min(n, j + r - 1);
				// cout << i << ' ' << j << ' ' << le << ' ' << ri << '\n';
				temp = max(temp, getmaxx(le, ri) - sum[j - 1]);
			}
			// cout << temp << '\n';
			ans ^= ull(temp * i);
		}
		cout << ans << '\n';
	}
	return 0;
}