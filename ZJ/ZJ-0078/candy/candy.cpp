#include <bits/stdc++.h>
using namespace std; using ll = long long; const int N = 100005;
int n, p, q[N]; ll x[2][N], m, w = 1e18, ans, sum, cnt;
bool cmp(int u, int v) {
	return x[0][u] < x[0][v];
}
int main() {
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	cin.tie(0); cout.tie(0); ios::sync_with_stdio(0); cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[0][i] >> x[1][i]; q[i] = i;
		if (x[0][i] + x[1][i] < w) w = x[0][i] + x[1][i], p = i;
	}
	stable_sort(q + 1, q + n + 1, cmp);
	ans = 2 * (m / w); if (m % w > x[0][p]) ++ans;
	for (int i = 1; i <= n; ++i) {
		if (q[i] == p) continue;
		sum += x[0][q[i]]; ++cnt;
		if (m >= sum) {
			ans = max(ans, cnt + 2 * (m - sum) / w);
		}
		if (m >= sum + x[0][p]) {
			ans = max(ans, cnt + 1 + 2 * (m - sum - x[0][p]) / w);
		}
	}
	cout << ans; return 0;
}