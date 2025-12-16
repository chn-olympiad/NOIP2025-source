#include<bits/stdc++.h>
using namespace std;
const int N = 5007;
int n, m;
struct Candy{
	int v, w;
}a[N], b[N];
bool cmp(Candy x, Candy y) { return x.v*y.w > x.w*y.v; }
int dp[N], ans;
void dfs(int now) {
	if (now == n+1) {
		for (int i = 1; i <= n; ++i) a[i] = b[i];
		sort(a+1, a+1+n, cmp);
		int s = 0, M = m;
		for (int i = 1; i <= n; ++i) {
			if (M >= a[i].w) s += a[i].v, M -= a[i].w;
		}
		memset(dp, 0, sizeof dp);
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= a[i].w; --j) {
				dp[j] = max(dp[j], dp[j - a[i].w] + a[i].v);
			}
		}
		if (dp[m] == s) ans++;
		return;
	}
	b[now].w = 1; dfs(now+1);
	b[now].w = 2; dfs(now+1);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) {
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> b[i].v;
		bool flag = 1;
		for (int i = 2; i <= n; ++i) if (a[i].v != a[i-1].v) flag = 0;
		if (flag) {
			cout << (1 << n) << "\n";
			continue;
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
