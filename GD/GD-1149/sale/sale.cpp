#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr int N = 5000;
constexpr int mod = 998244353;
constexpr int getmod(int x) {
	return x >= mod ? x - mod : x;
}
int p2[N + 5], C[N + 5][N + 5];
int c, t;
int n, m;
int a[N + 5];
void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	a[n + 1] = 0;
	sort(a + 1, a + n + 1, greater<int>());
	int ans = p2[n];
	for (int i = 1; i <= min(n, m); i++) {
		int s = upper_bound(a + 1, a + n + 1, (a[i] >> 1) + 1, greater<int>()) - a - 1;
		if (s - 1 < m - i) continue;
		for (int j = n + 1, k = i; j > s; j--) {
			while (k < s && a[k + 1] + a[j] >= a[i]) k++;
			if (k == s) break;
			ans = (ans - ((LL)C[s - 1][m - i] - C[k - 1][m - i] + mod) * p2[max(0, n - j)] % mod + mod) % mod;
		}
	}
	printf("%d\n", ans);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p2[0] = 1;
	for (int i = 1; i <= N; i++)
		p2[i] = getmod(p2[i - 1] << 1);
	for (int i = 0; i <= N; i++) {
		C[i][0] = 1;
		for (int j = 1; j <= i; j++)
			C[i][j] = getmod(C[i - 1][j] + C[i - 1][j - 1]); 
	}
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}

