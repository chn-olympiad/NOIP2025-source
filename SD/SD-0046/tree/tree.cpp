#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 20;

int n, m;
int a[N], vis[N], ans;
vector<int> G[N], b[N];

void get(int u) {
	b[u].push_back(u);
	for(int v : G[u]) {
		get(v);
		for(int i = 0; i < G[v].size(); ++ i)
			G[u].push_back(G[v][i]);
	}
}

void getans() {
	int now = 0;
	for(int i = 1; i <= n; ++ i) {
		memset(vis, 0, sizeof(vis));
		for(int j = 0; j < b[i].size(); ++ j)
			vis[b[i][j]] = 1;
		int g = 0;
		while(vis[g]) ++ g;
		now += g;
	}
	ans = max(ans, now);
}

void dfs(int i) {
	if(i == n + 1) {
		getans();
		return ;
	}
	for(int j = 0; j <= n; ++ j) {
		a[i] = j;
		dfs(i + 1);
	}
}

void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; ++ i) {
		G[i].clear();
		b[i].clear();	
	}
	for(int i = 2; i <= n; ++ i) {
		int p; cin >> p;
		G[p].push_back(i);
	}
	get(1);
	dfs(1);
	cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while(T --) solve();
	return 0;
}


/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/

