#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 8005;
int n, m, a[N], c[N], cnt[N], p[N];
vector<int> e[N];
ll ans = 0;
void ddfs(int u) {
	c[u] = 0;
	for (auto v : e[u]) {
		ddfs(v);
		c[u] += c[v];
	}
}
bool cmp(int u, int v) {
	return c[u] > c[v];
}
void dfs(int u) {
	if (e[u].size() == 0) {
		a[u] = cnt[p[u]];
		cnt[p[u]]++;
		if (a[u] == 0) ans++;
	} else {
		for (auto v : e[u]) {
			dfs(v);
		}
		a[u] = cnt[u];
		cnt[p[u]] = max(cnt[p[u]], a[u] + 1);
		ans += a[u] + 1;
	}
	//printf("%d %d\n", u, ans);
}
void solve() {
	memset(cnt, 0, sizeof(cnt));
	memset(a, 0, sizeof(a));
	ans = 0;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) {
		scanf("%d", &p[i]);
		e[p[i]].push_back(i);
	}
	ddfs(1);
	for (int i = 1; i <= n; i++) {
		sort(e[i].begin(), e[i].end(), cmp);
	}
	dfs(1);
	printf("%lld\n", ans);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--) solve();
	return 0;
}
