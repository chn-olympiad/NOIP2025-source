#include <bits/stdc++.h>
#define int long long
#define N 500025
#define PII pair <int, int>
using namespace std;

int n, m, p[N];
vector <int> g[N];

int siz[N];
void dfs(int u){
	siz[u] = 1;
	for(int v : g[u])
		dfs(v), siz[u] += siz[v];
}

int val[N], ans;
bool vis[N][15];
void Dfs(int u){
	if(u == n + 1){
		for(int i = 1; i <= n; i++)
			for(int j = 0; j <= n + 1; j++) 
				vis[i][j] = 1;
		for(int i = n; i >= 1; i--){
			int j = i;
			while(j != 0){
				vis[j][val[i]] = 0;
				j = p[j];
			}
		}
		int res = 0;
		for(int i = 1; i <= n; i++){
			for(int j = 0; j <= n + 1; j++)
				if(vis[i][j]){
					res += j;
					break;
				}
		}
		ans = max(ans, res);
		return ;
	}
	
	for(int i = 0; i <= n; i++){
		val[u] = i;
		Dfs(u + 1);
		val[u] = -1;
	}
}


void solve(){
	cin >> n >> m;
	p[1] = ans = 0;
	for(int i = 2; i <= n; i++){
		cin >> p[i];
		g[p[i]].push_back(i);
	}
	dfs(1);
	if(n <= 7){
		for(int i = 1; i <= n; i++) val[i] = -1;
		Dfs(1);
		cout << ans << '\n';
		return ;
	}
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	cin >> T;
	while(T--)
		solve();
	return 0;
}
