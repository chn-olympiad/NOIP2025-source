#include <bits/stdc++.h>
using namespace std;
int T, n, m, fa[8005];
vector <int> sons[8005];
int vall[8005][8005], maxx[8005][8005], sz[8005];
int perm[15];
void dfs(int u) {
	if(sons[u].size() == 0) {
		vall[u][1] = 1;
		vall[u][0] = 0;
		for(int i = 2; i <= n; ++i) {
			vall[u][i] = 0;
		}
		sz[u] = 1;
		return;
	}
	sz[u] = 1;
	for(int i = 0; i < sons[u].size(); ++i) {
		dfs(sons[u][i]);
		sz[u] += sz[sons[u][i]];
	}
	for(int j = 0; j < sons[u].size(); ++j) {
		for(int k = 0; k <= sz[u]; ++k) {
			maxx[sons[u][j]][k] = 0;
		}
	}
	int T = 1;
	for(int j = 0; j < sons[u].size(); ++j) perm[j] = j, T *= (j + 1);
	for(int i = 1; i <= sz[u]; ++i) {
		for(int j = 0; j < sons[u].size(); ++j) {
			for(int k = 0; k < i; ++k) {
				maxx[sons[u][j]][k] = max(maxx[sons[u][j]][k], vall[sons[u][j]][i - 1]);
			}
		}
		vall[u][i] = 0;
		for(int j = 1; j <= T; ++j) {
			int cans = 0;
			for(int k = 0, x = i - 1; k < sons[u].size(); ++k) {
				cans += maxx[sons[u][k]][x];
				x -= sz[sons[u][k]];
				if(x < 0) x = 0;
			}
			next_permutation(perm, perm + sons[u].size());
			vall[u][i] = max(vall[u][i], cans);
		}
		vall[u][i] += i;
	}
	for(int i = sz[u] + 1; i <= n; ++i) vall[u][i] = 0;
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) {
			sons[i].clear();
		}
		for(int i = 2; i <= n; ++i) {
			cin >> fa[i];
			sons[fa[i]].push_back(i);
		}
		dfs(1);
		cout << *max_element(vall[1], vall[1] + n + 1) << endl;
	}
	return 0;
}