#include <bits/stdc++.h>
using namespace std;
const int N = 5000 + 2;
int c, t, n, m, mm, cnt, dp[N][2 * N];
struct Node {
	int a;
	int w;
	double xjb;
	int id;
}node[N], tmp[N];
bool cmp(Node x, Node y) {
	if(x.xjb != y.xjb) return x.xjb > y.xjb;
	else if(x.a != y.a) return x.a > y.a;
	else return x.id < y.id;
}
int solve() {
	memset(dp, 0, sizeof(dp));
	for(int i = 1; i <= n; i++) {
		for(int j = 0; j <= mm; j++) {
			if(j < node[i].w) dp[i][j] = dp[i - 1][j];
			else dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - node[i].w] + node[i].a);
			//cout << "i:" << i << " j:" << j << " dp:" << dp[i][j] << endl;
		}
	}
	int maxx = 0;
	for(int i = 0; i <= mm; i++) {
		maxx = max(maxx, dp[n][i]);
	}
	return maxx;
}
void dfs(int st) {
	if(st == n + 1) {
		for(int i = 1; i <= n; i++) {
			node[i].xjb = (double)node[i].a / (double)node[i].w;
		}
		for(int i = 1; i <= n; i++) {
			tmp[i].a = node[i].a;
			tmp[i].w = node[i].w;
			tmp[i].xjb = node[i].xjb;
			tmp[i].id = node[i].id;
		}
		sort(tmp + 1, tmp + n + 1, cmp);
		m = mm;
		int sum = 0;
		for(int i = 1; i <= n; i++) {
			if(m >= tmp[i].w) {
				m -= tmp[i].w;
				sum += tmp[i].a;
			}
		}
		//cout << "sum:" << sum << endl;
		/*/for(int i = 1; i <= n; i++) {
			cout << node[i].a << " " << node[i].w << endl;
		}/*/
		int ans = solve();
		//cout << "ans:" << ans << endl;
		if(sum == ans) {
			cnt++;
		}
		return;
	}
	for(int i = 1; i <= 2; i++) {
		node[st].w = i;
		dfs(st + 1);
		node[st].w = 0;
	}
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cnt = 0;
		cin >> n >> m;
		mm = m;
		for(int i = 1; i <= n; i++) {
			cin >> node[i].a;
			node[i].id = i;
		}
		dfs(1);
		cout << cnt << '\n';
	}
	return 0;
}