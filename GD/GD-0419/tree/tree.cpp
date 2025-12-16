#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
long long T, n, m, ans, ma;
int val[N];
vector<int> G[N], leaf;
bitset<N> s[N];
void dfs(int u){
	s[u] = 0;
	if(G[u].size() == 0){
		ans += val[u] == 0;
		s[u].set(val[u]);
		return;
	}
	for(int v: G[u]) dfs(v), s[u] |= s[v];
	int mex = 0; while(s[u][mex]) mex++;
	s[u][mex] = 1; while(s[u][mex]) mex++;
	ans += mex;
}
void dfs0(int x){
	if(x == (int)leaf.size()){ans = 0; dfs(1); ma = max(ma, ans); return;}
	for(int i=0; i<min(n, 10ll); i++) val[leaf[x]] = i, dfs0(x + 1);
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for(cin >> T; T --> 0;){
		cin >> n >> m; ma = ans = 0; leaf.clear();
		for(int i=1; i<=n; i++) G[i].clear();
		for(int i=2; i<=n; i++){int fa; cin >> fa; G[fa].push_back(i);}
		for(int i=1; i<=n; i++) if(G[i].size() == 0) leaf.push_back(i);
		dfs0(0); cout << ma << "\n";
	}
	return 0;
}
