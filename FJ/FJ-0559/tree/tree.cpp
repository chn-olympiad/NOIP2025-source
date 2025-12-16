// #include "NOIP2025/RP++.hpp"
// 暴力 8
// 祈求评测机快一点
// 12:30 
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> g[8100];
int val[8100];
bool vis[8100];
long long ans;
basic_string<int> DFS(int u) {
	basic_string<int> rp; rp += val[u];
	for (int v : g[u]) rp += DFS(v);
	for (int j = 0; j <= n; ++j) vis[j] = false;
	for (int k : rp) vis[k] = true;
	int j;
	for (j = 0; j <= n; ++j) if (!vis[j]) break;
	ans += j;
	return rp;
}
long long ANS;
void dfs(int i) {
	if (i == n + 1) {
		ans = 0;
		DFS(1), ANS = max(ANS, ans);
		return;
	} 
	for (int j = 0; j < n; ++j) val[i] = j, dfs(i + 1);
}
inline void Main() {
	for (int i = 1; i <= n; ++i) g[i].clear();
	int m; ANS = 0;
	cin >> n >>m;
	for (int i = 2; i <= n; ++i) {
		int fa; cin >> fa, g[fa].push_back(i);
	}
	dfs(1);  cout << ANS << '\n';
}
int main() {
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
    int t; cin >> t; while (t--) Main(); return 0;
}

