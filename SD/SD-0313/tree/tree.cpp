#include <bits/stdc++.h>
using namespace std;
const int N = 8005;

int p[N], dep[N], mx_dep;
vector<int> edge[N];
long long ans = 0;

void dfs1(int x) {
	dep[x] = dep[p[x]] + 1;
	mx_dep = max(mx_dep, dep[x]);
	for (int to : edge[x]) {
		dfs1(to);
	}
}

int dfs2(int x) {
	if (dep[x] == 2) {
		int t = edge[x].size();
		if (t >= 1) {
			ans += t + 2;
			return t + 2;
		} else {
			ans += 1;
			return 1;
		}
	} else {
		int t = 0;
		for (int to : edge[x]) {
			t = max(t, dfs2(to));
		}
		ans += t + 1;
		return 0;
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while (T--) {
		int n, m; scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; ++i) {
			edge[i].clear();
		}
		for (int i = 2; i <= n; ++i) {
			scanf("%d", &p[i]);
			edge[p[i]].push_back(i);
		}
		dfs1(1);
		dfs2(1);
		printf("%lld\n", ans);
	}
	return 0;
}
