#include<bits/stdc++.h>
using namespace std;
vector<int> e[8010];
int siz[8010], a[8010];
void dfs1(int u) {
	siz[u] = 1;
	for (auto v : e[u]) {
		dfs1(v);
		siz[u] += siz[v];
	}
}
bool cmp(int a, int b){
	return siz[a] > siz[b];
}
void dfs2(int u, int x) {
	sort(e[u].begin(), e[u].end(), cmp);
	int p = 0;
	if(e[u].empty()) {
		a[u] = x;
		return;
	}
	int k = 0;
	for (auto v : e[u]) {
		dfs2(v, k);
		k = a[v] + 1;
	}
	a[u] = max(x, k);
}
bool s[8010][8010];
int n, m, ans = 0;
void get(int u) {
	s[u][a[u]] = 1;
	int k = 0;
	if(a[u] == 0) k = 1;
	for (auto v : e[u]) {
		get(v);
		for (int i = 0; i <= n; ++i) {
			s[u][i] |= s[v][i];
			if(i == k && s[u][i]) ++k;
		}
	}
	ans += k;
	return;
}
int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf ("%d", &T);
	while(T--) {
		for (int i = 1; i <= n; ++i){
			a[i] = 0; e[i].clear();
			for (int j = 0; j <= n; ++j)
				s[i][j] = 0;
		}
		scanf ("%d %d", &n, &m);
		for (int i = 2; i <= n; ++i) {
			int x;
			scanf ("%d", &x);
			e[x].push_back(i);
		}
		dfs1(1);
		dfs2(1, 0);
		ans = 0;
		get(1);
		printf("%d\n", ans);
	}
	return 0;
}

