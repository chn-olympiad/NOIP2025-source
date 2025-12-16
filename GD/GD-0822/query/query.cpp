#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
int n, q;
int a[N];
long long s[N];
long long k[N];
int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	cin >> q;
	while (q --) {
		int l, r, len;
		cin >> l >> r;
		len = r - l + 1;
		fill (k + 1, k + n + 1, 0);
		for (int m = 1; m <= len; m++) {
			for (int i = 1, j = i + m - 1; j <= n; i ++, j ++) {
				k[i] = max(k[i], s[j] - s[i-1]);
			}
		}
		long long ans = 0;
		for (int i = 1; i <= n; i ++) {
			if (k[i] > 0) {
				unsigned long long tmp = k[i];
				unsigned long long tpi = i;
				tmp *= tpi;
				ans ^= tmp;
			}
			else ans ^= (k[i] * i);
		}
		cout << ans << "\n";
	}
	return 0;
}

