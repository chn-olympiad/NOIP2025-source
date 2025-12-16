#include<bits/stdc++.h>
#define ll long long
#define vc vector
#define psb push_back
#define pii pair<int, int>
#define F first
#define S second
using namespace std;
int t, n, m, a[200005], ans, res, vis[10][10];
vc<int> g[200005];
void get(int u){
	for(int i = 0; i <= n; i++) vis[u][i] = 0;
	for(int v : g[u]){
		get(v);
		for(int i = 0; i <= n; i++) vis[u][i] |= vis[v][i];
	}
	vis[u][a[u]] = 1;
	for(int i = 0; i <= n; i++){
		if(!vis[u][i]){
			res += i;
			return ;
		}
	}
}
void dfs(int u){
	if(u > n){
		res = 0;
		get(1);
//		cout << res << endl;
		ans = max(ans, res);
		return ;
	}
	for(int i = 0; i < n; i++){
		a[u] = i;
		dfs(u + 1);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		ans = 0;
		for(int i = 1; i <= n; i++) g[i].clear();
		cin >> n >> m;
		for(int i = 2, p; i <= n; i++){
			cin >> p;
			g[p].psb(i); 
		}
		if(n <= 7){
			dfs(1);
			cout << ans << endl;
			continue;
		}
		dfs(1);
//		else cout << n + m << endl;
	}
	return 0;
}
