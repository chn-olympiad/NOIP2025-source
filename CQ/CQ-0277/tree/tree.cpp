#include <bits/stdc++.h>
#define int long long 
const int N = 5e4 + 5; 
using namespace std; 
int n, m, ans; 
int fa[N]; 
vector<int> vc[N]; 
inline int dfs(int x, int f) {
	if(vc[x].size() == 0) {
		++ans; 
		return 0;
	} 
	int mx = 0; 
	for(int it : vc[x]) 
		if(it ^ f) mx = max(mx, dfs(it, x)); 
	ans += (mx + 1); 
	return mx + 1; 
}
inline void solve() {
	cin >> n >> m; ans = 0; 
	for(int i = 1; i <= n; ++i) vc[i].clear(); 
	for(int i = 2; i <= n; ++i) cin >> fa[i], vc[fa[i]].push_back(i); 
	dfs(1, -1); 
	cout << ans << "\n"; 
	return ; 
}
signed main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	ios::sync_with_stdio(false); 
	cin.tie(0); cout.tie(0); 
	int _; cin >> _; 
	while(_--) solve(); 
	return 0; 
}
