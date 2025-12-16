#include <bits/stdc++.h>
using namespace std;
const int N = 8000 + 2;
int T, n, m, p[N], sz[N], s[N], ans;
vector <int> g[N];
void dfs(int u, int fa) {
	if(g[u].empty()) {
		sz[u] = 1;
		s[u] = s[fa];
		s[fa]++;
		if(s[u] == 0) ans++;
		return;
	}
	int maxx = 0;
	for(auto v : g[u]) {
		dfs(v, u);
		maxx = max(maxx, s[v]);
	}
	//cout << "u:" << u << endl;
	//cout << "maxx:" << maxx << endl;
	s[u] = maxx + 1;
	ans += s[u] + 1;
	return;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--) {
		ans = 0;
		memset(s, 0, sizeof(s));
		for(int i = 1; i <= n; i++) g[i].clear();
		cin >> n >> m;
		for(int i = 2; i <= n; i++) {
			cin >> p[i];
			g[p[i]].push_back(i);
		}
		dfs(1, 0);
		/*/for(int i = 1; i <= n; i++) {
			cout << s[i] << " ";
		}
		cout << endl;/*/
		cout << ans << endl;
	}
	return 0;
}