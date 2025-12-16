#include <bits/stdc++.h>

using namespace std;

const int N = 5e4 + 10;
long long a[N], s[N], r[3010][3010]; // r i j 表示从j开始2 ^ i的区间 
const long long MOD = pow(2, 64);

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	memset(r, -0x3f, sizeof(r));
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		long long ret = 0;
		for (int j = 1; j <= n; j++) {
			long long mx = -0x3f3f3f3f;
			for (int i = L; i <= R; i++) {
				for (int k = j - i + 1; k <= j; k++) {
					r[i][j] = max(r[i][j], s[k + i - 1] - s[max(0, k - 1)]);
				}
				mx = max(mx, r[i][j]);
			}
			ret ^= mx * j % MOD;
		}
		cout << ret << "\n";
	}
	return 0;
} 
