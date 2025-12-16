#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> g[8080];

int fa[8080], dfn[8080], dfu[8080], dfr[8080], dcnt;
int val[8080], siz[8080];
void dfs(int u) {
	siz[u] = 1;
	dfn[u] = ++dcnt, dfu[dcnt] = u;
	for (int v : g[u]) {
		dfs(v);
		siz[u] += siz[v];
	}
	dfr[u] = dcnt;
}

int calc(int i) {
	set<int> s;
	for (int j = 0; j <= n+1; j++) s.insert(j);
	for (int j = dfn[i]; j <= dfr[i]; j++) s.erase(val[j]);
	return *s.begin();
}

int ans;
void dfs1(int p) {
	if (p > n) {
		int res = 0;
		for (int i = 1; i <= n; i++) res += calc(i);
		ans = max(ans, res);
		return ;
	}
	for (int i = 0; i <= val[dfn[fa[dfu[p]]]]; i++) {
		val[p] = i;
		dfs1(p+1);
	}
}

int w[8080], cur;
int upd(int p) {
	for (int i = p; i; i = fa[i]) {
		cur -= w[i];
		w[i] = calc(i);
		cur += w[i];
	}
	ans = max(ans, cur);
	return cur;
}
void sa() {
	for (double t = 100.0; t > 1e-6; t *= 0.99953) {
		int p = rand()%n+1;
		val[p]++;
		int nans = upd(p);
		if (exp((ans-nans)/t)*RAND_MAX <= rand()) val[p]--, upd(p);
	}
}

void solve() {
	cin >> n >> m;
	val[0] = n+1;
	dcnt = 0;
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		g[fa[i]].push_back(i);
	}
	dfs(1);
	if (n <= 7) {
		ans = 0;
		dfs1(1);
		printf("%d\n", ans);
	} else {
		ans = 0;
		for (int i = 1; i <= n; i++) val[i] = i-1;
		for (int i = 1; i <= n; i++) cur += (w[i] = calc(i));
		ans = cur;
		sa();
		printf("%d\n", ans);
	}
}

int main() {
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	srand(time(NULL));
	int T;
	cin >> T;
	while (T--) solve();
}
