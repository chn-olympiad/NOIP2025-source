#include <bits/stdc++.h>
using namespace std;
const int z = 8e3 + 7;
int n, m, siz[z], f[z];
vector<int> vt[z]; 
void dfs(int u) {
	siz[u] = 1;  
	int mx = 0;
	for(int v : vt[u]){
		dfs(v);
		mx = max(mx, f[v]);
		siz[u] += siz[v];
	}
	f[u] = mx + siz[u];
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	int T;
	cin >> T;
	while(T--) {
		for(int i = 1; i <= n; ++i) f[i] = 0, vt[i].clear();
		cin >> n >> m;
		for(int i = 2, fa; i <= n; ++i) 
			cin >> fa, vt[fa].push_back(i);
		dfs(1);
		cout << f[1] << "\n"; 
	}
	return 0;
} 
