#include <bits/stdc++.h>
using namespace std;
const int N = 8005, M = 8005;
int T, n, m, head[N], tot, ans, num[N], siz[N];
vector<int> e[N];
bool cmp(int x, int y) {return siz[x] > siz[y];}
void init(int u) {
	siz[u] = 1;
	for (int v : e[u]) init(v), siz[u] += siz[v];
}
void dfs(int u) {
	num[u] = 0;
	for (int v : e[u]) {
		if (siz[v] == 1) num[v] = num[u], ans += (num[v] == 0 ? 1 : 0), num[u]++;
		else dfs(v), num[u] = max(num[u], num[v] + 1);
	}
	ans += num[u] + 1;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) e[i].clear();
		for (int i = 2, fa; i <= n; i++) cin >> fa, e[fa].push_back(i);
		init(1);
		for (int i = 1; i <= n; i++) sort(e[i].begin(), e[i].end(), cmp);
		ans = 0, dfs(1);
		cout << ans << '\n';
	}
	return 0;
}