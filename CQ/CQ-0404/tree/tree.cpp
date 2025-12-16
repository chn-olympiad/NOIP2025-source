#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8e3 + 5;
int n, m, last[MAXN], a[MAXN], dp[MAXN], len;
struct Node {
	int x, y, next;
}ls[MAXN * 2];

void add(int x, int y) {
	ls[++len].x = x, ls[len].y = y, ls[len].next = last[x], last[x] = len;
}

void dfs(int x, int fa) {
	for (int j = last[x]; j; j = ls[j].next) {
		int y = ls[j].y;
		if (y == fa) continue;
		dfs(y, x);
		dp[x] += dp[y]; 
	}
	dp[x] ++;
}

bool cmp(int a, int b) {
	return a > b;
}

void solve() {
	cin >> n >> m;
	if (m == 1) {
		cout << n + 1 << '\n';
		return; 
	}
	for (int i = 1; i <= n; i++) dp[i] = last[i] = 0;
	len = 0;
	for (int i = 2; i <= n; i++) {
		int fa; cin >> fa;
		add(fa, i), add(i, fa);
	}
	dfs(1, 0);
	sort(dp + 1, dp + 1 + n, cmp);
	cout << dp[1] + dp[2] + 1 << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int T; cin >> T; while (T--) solve(); 
	return 0;
}
/*
1
5 2
1 1 2 2

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
