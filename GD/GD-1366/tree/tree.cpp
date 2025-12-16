#include <bits/stdc++.h>

using namespace std;

const int N = 8010;
int f[N];
int vis[N];
int n, m;
vector<int > G[N];

int dfs(int now, int h) {
	if (vis[now] != -1) return vis[now];
	if (G[now].size() == 0) {
		vis[now] = vis[f[now]] + 1;
	}
	for (auto it : G[now]) {
		dfs(it, h + 1);
	}
//	for (auto it : G[now]) vis[now] = max(vis[now], )
//	cout << now << " " << vis[now] << "\n";
	return vis[now];
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--) {
		memset(vis, -1, sizeof(vis));
		for (int i = 1; i <= n; i++) {
			G[i].clear();
		}
		cin >> n >> m;
		for (int i = 2; i <= n; i++) {
			cin >> f[i];
			G[f[i]].push_back(i);
		}
		dfs(1, 0);
		for (int i = 1; i <= n; i++) cout << vis[i] << " ";
		cout << "\n";
	}
	return 0;
} 
