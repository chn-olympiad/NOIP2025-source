#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
const int N = 100005, M = 1000005;
using namespace std;

int n, m;
int C, T;
int a[N], pr[N];
int dp[15][35];

int get_correct_ans() {
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= m; j++)
			dp[i][j] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= pr[i]; j--)
			dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - pr[i]] + a[i]);
		for (int j = pr[i] - 1; j >= 1; j--)
			dp[i][j] = dp[i - 1][j];
	}

//	cout << dp[n][m] << endl;
	return dp[n][m];
}

int p[N];

bool cmp(int i, int j) {
	if (a[i] * pr[j] == a[j] * pr[i]) {
		if (a[i] == a[j])
			return i < j;
		return a[i] > a[j];
	}
	return a[i] * pr[j] > a[j] * pr[i];
}

int get_ans() {
	for (int i = 1; i <= n; i++)
		p[i] = i;
	sort(p + 1, p + n + 1, cmp);
	int k = m, ans = 0;
	for (int i = 1; i <= n; i++)
		if (k >= pr[p[i]])
			k -= pr[p[i]], ans += a[p[i]];
//	cout << ans << endl;
	return ans;
}

int ans = 0;

void dfs(int x) {
	if (x > n) {
		if (get_ans() == get_correct_ans())
			ans++;
		return;
	}
	
	pr[x] = 1;
	dfs(x + 1);
	pr[x] = 2;
	dfs(x + 1);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
