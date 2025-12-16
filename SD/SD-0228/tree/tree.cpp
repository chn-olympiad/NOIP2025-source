#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int a[N];
int n, m;
int t;
vector<int> g[N], s[N];
int p[N], rt;
int dfs2(int u){
	s[u].push_back(u);
	for(int i = 0; i < g[u].size(); i ++){
		int v = g[u][i];
		dfs2(v);
		for(int j = 0; j < s[v].size(); j ++){
			s[u].push_back(s[v][j]);
		}
	}
}
bool cmp(int x, int y){
	return a[x] < a[y];
}
int ans = 0;
int mp[N];
void dfs(int k){
	if(k == n + 1){
	//	for(int i = 1; i <= n; i ++) cout << a[i] << " " ;cout << endl ;
		int ss = 0;
		for(int i = 1; i <= n; i ++){
			for(int i = 0; i <= n; i ++) mp[i] = 0;
			for(int j = 0; j < s[i].size(); j ++){
				mp[a[s[i][j]]] = 1; 
		}
			for(int i = 0; i <= n; i ++){
				if(! mp[i]) {
					ss += i;
					break;
				}
			}
		}
		ans = max(ans, ss);
		return ;
	}
	for(int i = 0; i <= n; i ++) {
		a[k] = i;
		dfs(k + 1);
	}
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) g[i].clear(), s[i].clear();
	for(int i = 2; i <= n; i ++){
		cin >> p[i];
		g[p[i]].push_back(i);
	}
	dfs2(1);
//	for(int i = 1; i <= n; i ++){
//		for(int j = 0; j < s[i].size(); j ++){
//			cout << s[i][j] << " " ;
//		}cout << endl;
//	} 
	dfs(1);
	cout << ans << endl ;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int c, t;
	cin >> t;
	while(t --) solve();
}
