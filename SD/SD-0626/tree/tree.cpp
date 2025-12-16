#include <bits/stdc++.h>

using namespace std;

int T;
int n, m;
vector<int> e[100010];
int val[100010];
int ans = 0;
int s[100010];
set<int> se[100010];

void dfs1(int u, int fa) {
	se[u].clear();

	for (auto v : e[u]) {
		if (v != fa) {
			dfs1(v, u);
			for (auto t : se[v]) se[u].insert(t);
		}
	}
	se[u].insert(val[u]);
	
	
	int res = 0;
	for (res = 0; ; ++res)
		if (se[u].find(res) == se[u].end()) break;
	
//	cout << u << ' ' << val[u] << ' ' << res << endl; 
	s[u] = res;
}

void dfs(int u) {
	if (u > n) {
		dfs1(1, 0); 
		
		int sum = 0;
		for (int i = 1; i <= n; ++i) {
			sum += s[i];
		}
		
		ans = max(ans, sum);
		
		return ;
	}
	
	for (int i = 0; i <= n; ++i) {
		val[u] = i;
		dfs(u + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 2; i <= n; ++i) {
			int fa; cin >> fa;
			e[fa].push_back(i);
			e[i].push_back(fa);
		}
		
		dfs(1);
		
		cout << ans << "\n";
		for (int i = 1; i <= n; ++i) e[i].clear();
	}
	return 0;
}
