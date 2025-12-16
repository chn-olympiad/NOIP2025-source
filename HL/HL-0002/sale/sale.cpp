#include <bits/stdc++.h>
#define int long long
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
constexpr int L = 5e3;
constexpr int N = 5e3 + 5;
constexpr int mod = 998244353;
int c, t, C[N][N], n, m, a[N], pw[N];
signed main() {
	file(sale);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	for (int i = 0; i <= L; ++i) C[i][0] = 1;
	for (int i = 1; i <= L; ++i) for (int j = 1; j <= i; ++j) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
	pw[0] = 1;
	for (int i = 1; i <= L; ++i) pw[i] = pw[i - 1] * 2 % mod;
	while(t--) {
		int ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		sort(a + 1, a + n + 1, greater <int> ());
		for (int i = 1; i <= n; ++i) {
			int now = n;
			for (int j = i - 1; j >= 1 && a[j] < 2 * a[i]; --j) {
				while(a[now] < a[j] - a[i]) --now;
				int ned = m - (j - 1) - 2, val = i - 2;
				if (ned > val || ned < 0) continue; 
				ans = (ans + C[val][ned] * (pw[n - now] - (a[i] == a[j]))) % mod;
			}
		}
		cout << (pw[n] - ans + mod) % mod << '\n';
	}
}

