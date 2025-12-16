#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T, n, m, ans, sz[8005], son[8005];
vector<ll> g[8005];
void dfs(ll u){
	sz[u] = 1;
	for(ll i = g[u].size() - 1; i >= 0; i--){
		ll v = g[u][i];
		dfs(v);
		sz[u] += sz[v];
		if(sz[v] > sz[son[u]]) son[u] = v;
	}
}
void dfs2(ll u, bool lmt){
	if(!lmt){
		ans += sz[son[u]] + 1;
		if(son[u]){
			dfs2(son[u], true);
			for(ll i = g[u].size() - 1; i >= 0; i--){
				ll v = g[u][i];
				if(v != son[u]) dfs2(v, false);
			}
		}
	} else {
		ans += sz[u];
		if(son[u]) dfs2(son[u], true);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(ll i = 1; i <= n; i++){
			g[i].clear();
			sz[i] = 0;
			son[i] = 0;
		}
		for(ll i = 2; i <= n; i++){
			ll p;
			cin >> p;
			g[p].push_back(i);
		}
		ans = 0;
		dfs(1);
		dfs2(1, false);
		cout << ans << endl;
	}
	return 0;
}