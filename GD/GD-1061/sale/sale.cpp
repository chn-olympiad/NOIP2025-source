#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using uint = unsigned int;
using cLL = const long long;

#define N 5005
#define base 137
#define mod 998244353
#define inf 1000000007

const double eps = 1e-9;
const double PI = acos(-1.0);

int n, m;
LL a[N];

int w[N], cnt;
void dfs(cint p) {
	if (p == n + 1) {
		static LL b[N];
		memcpy(b, a, sizeof(LL) * (n + 1));
		static int idx[N];
		iota(idx + 1, idx + n + 1, 1);
		sort(idx + 1, idx + n + 1, [](cint x, cint y) {
			return b[x] / w[x] != b[y] / w[y] ? b[x] / w[x] > b[y] / w[y]
			: b[x] != b[y] ? b[x] > b[y] : x < y;
		});
		int p = 0;
		for (LL r = m; r >= w[idx[p + 1]]; ++p)
			r -= w[idx[p + 1]];
		sort(idx + p + 1, idx + n + 1, [](cint x, cint y) {
			return b[x] > b[y];
		});
		for (int i = 1; i <= p; ++i)
			if (w[idx[i]] == 2 && (a[idx[i]] < a[idx[p + 1]] * 2 || a[idx[i]] < a[idx[p + 2]] * 2))
				return;
		++cnt;
		return;
	}
	w[p] = 1, dfs(p + 1);
	w[p] = 2, dfs(p + 1);
	return;
}

void solve() {
	cnt = 0;
	a[n + 1] = a[n + 2] = 0;
	dfs(1);
	cout << cnt << '\n';
	return;
}

/*

0 1
3 2
1 3 5

*/

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	static LL pw[N];
	pw[0] = 1;
	for (int i = 1; i <= 5000; ++i)
		pw[i] = pw[i - 1] * 2ll % mod;
	int c, t;
	cin >> c >> t;
	for (; t--; ) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			a[i] <<= 1;
		}
		if (n <= 10) {
			solve();
			continue;
		}
		sort(a + 1, a + n + 1, greater<int>());
		if (a[1] == a[n]) {
			cout << pw[n] << '\n';
			continue;
		}
		static bool k[N];
		memset(k, false, sizeof(bool) * (n + 1));
		for (int i = 1; i <= n - 2; ++i)
			k[i] = a[i] >= a[i + 1] * 2 && a[i] >= a[i + 2] * 2;
		k[n - 1] = a[n - 1] >= 2 * a[n];
		k[n] = true;
		// the number of "true" is O(log V)
		static LL dp[2][N][31];
//		dp[0][min(m, n)] = 1;
//		dp[1][min(m, n) + 1] = ;
		for (int i = min(m, n) - 1; i >= (m >> 1); --i) {
			;
		}
		cout << 0 << '\n';
	}
	return 0;
}
