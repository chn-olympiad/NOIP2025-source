#include <bits/stdc++.h>
using namespace std;

const int N = 8e3+10;

int n, m, maxn = -2e9;
int p[N], ans, flag[N], vis[N];
vector<int> g[N];

void clear() {
	for (int i = 1;i<= n;i++) {
		g[i].clear();
	}
}

void DFS1(int u, int fa) {
	flag[vis[u]] = 1;
	for (int v : g[u]) {
		if (v == fa) continue;
		DFS1(v, u);
	}
}

void DFS(int u, int fa) {
	flag[vis[u]] = 1;
	for (int v : g[u]) {
		if (v == fa) continue;
		DFS1(v, u);
	}
	int last = n+1;
	for (int i = n;i>= 0;i--) {
		if (flag[i] == 0) {
			last = i;
		}
		flag[i] = 0;
	}
	ans += last;
	for (int v : g[u]) {
		if (v == fa) continue;
		DFS(v, u);
	}
}

int calc() {
	ans = 0;
	DFS(1, 0);
	return ans;
}

void dfs(int step) {
	if (step > n) {
//		for (int i = 1;i<= n;i++) {
//			cout << vis[i] << " ";
//		} cout << endl;
		maxn = max(maxn, calc());
		return ;
	}
	for (int i = 0;i<= n;i++) {
		vis[step] = i;
		dfs(step+1);
		vis[step] = 0;
	}
}

void solve() {
	cin >> n >> m;
	for (int i = 2;i<= n;i++) {
		cin >> p[i];
		g[p[i]].push_back(i);
	}
	dfs(1);
	cout << maxn << endl;
	clear();
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}
