#include <bits/stdc++.h>
using namespace std;

const int N = 8005;
vector<int> dp[N][2], to[N];
int siz[N];

void chkmax(int &a, int b) {
	if (b > a) a = b;
}

mt19937 rng(time(nullptr));

void dfs(int u) {
	siz[u] = 1;
	for (int v : to[u]) {
		dfs(v);
	}
	dp[u][0].resize(1);
	dp[u][1].resize(1);
	dp[u][0][0] = 0;
	dp[u][1][0] = 0;
	shuffle(to[u].begin(), to[u].end(), rng);
	for (int v : to[u]) {
		vector<int> t0(siz[u] + siz[v], -1e9), t1(siz[u] + siz[v], -1e9);
		for (int j = 0; j < siz[u]; j ++ ) {
			for (int k = 0; k <= siz[v]; k ++ ) {
				chkmax(t1[j + k], dp[u][0][j] + dp[v][1][k]);
				chkmax(t0[j], dp[u][0][j] + dp[v][1][k]);
				chkmax(t1[j], dp[u][1][j] + dp[v][1][k]);
			}
		}
		for (int j = 0; j < siz[u]; j ++ ) {
			chkmax(t0[j + siz[v]], dp[u][0][j]);
			chkmax(t1[j + siz[v]], dp[u][1][j]);
		}
		t0.swap(dp[u][0]);
		t1.swap(dp[u][1]);
		siz[u] += siz[v];
	}
	dp[u][1].push_back(0);
	for (int j = siz[u]; j >= 1; j -- ) dp[u][1][j] = dp[u][1][j - 1] + j;
}

void solve() {
	int n, m;
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; i ++ ) {
		int p;
		scanf("%d", &p);
		to[p].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for (int j = 0; j <= n; j ++ ) {
		chkmax(ans, dp[1][1][j]);
	}
	cout << ans << endl;
	for (int i = 1; i <= n; i ++ ) {
		vector<int>nw,nw2,nw3;
		nw.swap(dp[i][0]);
		nw3.swap(dp[i][1]);
		nw2.swap(to[i]);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while (t -- ) solve();
	return 0;
}