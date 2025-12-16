#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e4 + 5;

int a[MAXN];
long long pre[MAXN];
long long f[MAXN][18];

long long qry(int l, int r) {
	int k = __lg(r - l + 1);
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		f[i][0] = pre[i];
	}
	for (int j = 1; (1 << j) <= n; ++j) {
		for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
		}
	}
	int q;
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; ++i) {
			long long k = LLONG_MIN;
			for (int l = max(1, i - R + 1); l <= i; ++l) {
				if (l + L - 1 > n) {
					break;
				}
				k = max(k, qry(max(l + L - 1, i), min(l + R - 1, n)) - pre[l - 1]);
			}
			ans ^= i * (unsigned long long)k;
		}
		cout << ans << "\n";
	}
}
