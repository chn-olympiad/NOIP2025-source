#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8100;
int t, n, m, fa[N], a[N];
vector<int> e[N];
int sum, num, ans, flag[N];
void solve(int u) {
	flag[a[u]] = 1;
	for (int v : e[u]) {
		solve(v);
	}
}
void dfs(int u) {
	if (u == n + 1) {
		sum = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				flag[j] = 0;
			}
			solve(i);
			for (int j = 0; j <= n; j++) {
				if (flag[j] == 0) {
					num = j;
					break;
				}
			}
			sum += num;
		}
		ans = max(ans, sum);
		return ;
	}
	for (int i = 0; i < n; i++) {
		a[u] = i;
		dfs(u + 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		ans = 0;
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i++) {
			scanf("%d", &fa[i]);
			e[fa[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}
