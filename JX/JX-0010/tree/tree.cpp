#include <iostream>
#include <cstdio>
#include <vector>
#include <cstring>
using namespace std;
const int N = 365, M = 365, K = 5e3 + 7;
typedef long long ll;
typedef pair <int, int> pll;
int t, n, m;
vector <int> g[K];
int f[N][N][M], last[N][N][M], sz[N], mx = 0;
void dfs(int x, int fa){
	f[x][0][0] = 0, sz[x] = 1;
	for(auto u : g[x]){
		dfs(u, x);
		for(int i = 0; i <= sz[x]; i++)
			for(int j = 0; j <= sz[x]; j++)
				last[x][i][j] = f[x][i][j], f[x][i][j] = -0x3f3f3f3f;
		for(int i = 0; i <= sz[x]; i++){
			for(int j = 0; j <= sz[x]; j++){
				for(int l = 0; l <= sz[u]; l++){
					for(int r = 0; r <= sz[u]; r++){
						f[x][max(i, l)][j + r] = max(f[x][max(i, l)][j + r], f[u][l][r] + last[x][i][j]);
					}
				}
			}
		}
		sz[x] = sz[x] + sz[u];
		for(int l = 0; l <= sz[x]; l++){
			for(int r = min(m, sz[x]); r >= 1; r--){
				f[x][l + 1][r - 1] = max(f[x][l + 1][r - 1], f[x][l][r]);
			}
		}
	}
	for(int l = sz[x]; l >= 0; l--)
		for(int r = sz[x]; r >= 0; r--){
			f[x][l + 1][r] = max(f[x][l + 1][r], f[x][l][r] + l + 1);
			f[x][l][r + 1] = max(f[x][l][r + 1], f[x][l][r] + l);
		}
	f[x][0][1] = 0, f[x][1][0] = 1;
}
void solve(){
	cin >> n >> m;
	memset(f, -0x3f, sizeof(f));
	for(int i = 2; i <= n; i++){
		int fa; cin >> fa;
		g[fa].push_back(i);
	}
	if(m == 2){
		cout << n + 2 << "\n";
	}else{
		mx = 0;
		dfs(1, 0);
		for(int i = 0; i <= n; i++)
			for(int j = 0; j <= n; j++) mx = max(mx, f[1][i][j]);
		cout << mx << "\n";
	}
	for(int i = 1; i <= n; i++) g[i].clear();
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while(t--){
		solve();
	}
	return 0;
}
