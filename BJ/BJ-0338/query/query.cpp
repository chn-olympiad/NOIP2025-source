#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 50005, M = 3005;
int n, a[N];
ll s[N];
namespace work0 {
	// n^2+qn
	void work() {
		for (int i = 1; i <= n; i++) {
			
		}
	}
}
namespace work1 {
	int l, r, q[N];
	ll res[N][33], b[N][33][33];
	void work() {
		for (int i = 1; i <= 32 && i  <= n; i++) {
			l = 1, r = 0;
			for (int j = 0; j < n; j++) {
				ll now = s[j + i] - s[j];
				while (l <= r && s[q[r]+i] - s[q[r]] < now)
					--r;
				q[++r] = j;
				while (l <= r && q[l] + i <= j)
					++l;
				res[i][j+1] = s[q[l]+i] - s[q[l]];
			}
		}
		for (int i = 1; i <= n; i++) {

			for (int j = 1; j <= 32 && j <= n; j++) {
				b[i][j][j-1] = -0x3f3f3f3f3f3f3f3f;
				for (int k = j; k <= 32 && k <= n; k++) {
					b[i][j][k] = max(b[i][j][k-1], res[k][i]);
				}
			}
		}
		int m;
		cin >> m;
		while (m--) {
			int l, r;
			cin >> l >> r;
			ull res = 0;
			for (int i = 1; i <= n; i++) {
				res ^= (i * (ull)b[i][l][r]);
			}
			cout << res << '\n';
		}
	}
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	// if (n > 3000)
		work1::work();
	return 0;
}
