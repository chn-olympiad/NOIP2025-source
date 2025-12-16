#include <bits/stdc++.h>
using namespace std;
const int inf = 1e9;
vector<int> v[8005];
int t, n, m, ans, fa[8005], siz[8005], f[805][805], dp[405][405][405];
void dfs(int x, int fa) {
	dp[x][1][0] = dp[x][0][1] = 0, siz[x] = 1;
	for(int i : v[x])
		if(i ^ fa) {
			dfs(i, x);
			for(int j = 0; j <= siz[x] + siz[i] + 1; j++)
				for(int k = 0; k <= siz[x] + siz[i] - j + 1; k++)
					f[j][k] = -inf;
			for(int p = 0; p <= siz[x] + 1; p++)
				for(int q = 0; q <= siz[i] + 1; q++)
					for(int j = 0; j <= siz[x] - p + 1; j++)
						for(int k = 0; k <= siz[i] - q + 1; k++)
							for(int l = 0; l <= j + k; l++)
								f[max(p, q) + l][j + k - l] = max(f[max(p, q) + l][j + k - l], dp[x][p][j] + dp[i][q][k]);
			siz[x] += siz[i];
			for(int j = 0; j <= siz[x] + 1; j++)
				for(int k = 0; k <= siz[x] - j + 1; k++)
					dp[x][j][k] = f[j][k];
		}
	for(int i = 0; i <= siz[x] + 1; i++)
		for(int j = 0; j <= siz[x] - i + 1; j++)
			dp[x][i][j] += i;
	return;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 2; i <= n; i++)
			cin >> fa[i], v[fa[i]].push_back(i);
		for(int i = 0; i <= n; i++)
			for(int j = 0; j <= n; j++)
				for(int k = 0; k <= n; k++)
					dp[i][j][k] = -inf;
		dfs(1, 0), ans = -inf;
		for(int i = 0; i <= n; i++)
			ans = max(ans, dp[1][i][0]);
		cout << ans << '\n';
		for(int i = 1; i <= n; i++)
			v[i].clear();
	}
	return 0;
}