#include <bits/stdc++.h>
using namespace std;

#define int long long

#define N 20

int n, m;
int p[N];
vector<int> ch[N];
int dp[N][1 << 14];
int stmax;
#define INF 0x3f3f3f3f3f3f3f3f

void dfs(int u) {
	int dp2[1 << 14];
	for (int st = 0; st < stmax; st++) dp2[st] = -INF;
	dp2[0] = 0;
	for (int v : ch[u]) {
		dfs(v);
		for (int i = 0; i < stmax; i++) {
			dp[u][i] = dp2[i];
		}
		for (int st = 0; st < stmax; st++) dp2[st] = -INF;
		for (int sti = 0; sti < stmax; sti++) {
			for (int stj = 0; stj < stmax; stj++) {
				dp2[sti | stj] = max(dp2[sti | stj], dp[u][sti] + dp[v][stj]);
			}
		}
	}
	for (int st = 0; st < stmax; st++) dp[u][st] = -INF;
	for (int st = 0; st < stmax; st++) {
		for (int i = 0; i < n; i++) {
			int st2 = st | (1 << i);
			dp[u][st2] = max(dp[u][st2], dp2[st]);
		}
	}
	for (int st = 0; st < stmax; st++) {
		int mex = 0;
		for (int i = 0; i <= n; i++) {
			if (!(st & (1 << i))) {
				mex = i;
				break;
			}
		}
		dp[u][st] += mex;
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) ch[i].clear();
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
			ch[p[i]].push_back(i);
		}
		stmax = 1 << n; // 0 ~ n - 1
		dfs(1);
		int ans = 0;
		for (int i = 0; i < stmax; i++) {
			ans = max(ans, dp[1][i]);
		}
		cout << ans << endl;
	}
}
