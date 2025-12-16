#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long 
const int MAXN = 8000 + 5;
vector<int> e[MAXN]; 
int f[MAXN][MAXN], ans, n, siz[MAXN], mx[MAXN];
int T;
bool isleaf[MAXN];
void dfs(int u, int fa){
	// cout << u << ' ' << fa << endl;
	siz[u] = 1;
	if(e[u].size() == 0){f[u][0] = 1;return;}
	int tmp = 0;
	ll sum = 0;
	for(auto v : e[u]){
		dfs(v, u);
		siz[u] += siz[v];
		for(int i = 0; i <= n; i++){
			mx[v] = max(mx[v], f[v][i]);
			// cout << v << ' ' << i << ' ' << f[v][i] << endl;
		}
		sum += mx[v];
	}
	cout << u << ' ' << sum << endl;
	for(int i = 1; i <= n; i++){
		for(auto v : e[u]){
			if(i - 1 <= siz[v])
				f[u][i] = max(sum + i, f[u][i]);
		}
		// cout << u << ' ' << i << ' ' << f[u][i] << endl;
	}
}
void solve(){
	int m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){e[i].clear();;siz[i] = 0;}
	memset(f, 0, sizeof(f));
	memset(mx, -1, sizeof(mx));
	for(int i = 2, v; i <= n; i++){
		cin >> v;
		e[v].push_back(i);
	}
	if(m <= 1)cout << n + 1 << endl;
	else {
		dfs(1, 0);
		ll ans = -1;
		for(int i = 0; i <= n; i++)ans = max(ans, f[1][i]);
		cout << ans << endl;
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/