#include <bits/stdc++.h>
std::vector<int> G[8005];
std::set<int> st;
int bson[8005], sz[8005];
void initial() {
	for (int i = 0; i <= 10; i++) {
		st.insert(i);
	}
}
void dfs(int x) {
	bson[x] = 0;
	sz[x] = 1;
	for (int v : G[x]) {
		dfs(v);
		sz[x] += sz[v];
		if (sz[bson[x]] < sz[v])
			bson[x] = v;
	}
}
void solve() {
	int n, m;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) 
		G[i].clear();
	for (int i = 2; i <= n; i++) {
		int p;
		scanf("%d", &p);
		G[p].push_back(i);
	}
	dfs(1);
	//dsu on tree
	
}
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		solve();
	}
}
