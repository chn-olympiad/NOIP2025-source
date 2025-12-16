#include <bits/stdc++.h>

using namespace std;
const int N = 4005; 
int n, m, sz[N], g[N][N], tmp[N], mf[N][N]; 
vector <int> e[N]; 
vector <int> f[N][N]; 

void dfs (int p) {
	int ss = 0, sm = 1; 
	for (int i : e[p]) {
		dfs(i); ss = max(ss, sz[i]); sm += sz[i]; 
	}
	sort(e[p].begin(), e[p].end(), [&](int x, int y) { return sz[x] < sz[y]; }); 
	for (int i = 0;i <= sm;i++) memset(g[i], -0x3f, sizeof g[i]); 
	g[0][0] = 0; 
	g[0][1] = 0; sz[p] = 1; 
	ss = 0; 
	for (int i : e[p]) {
		for (int j = 1;j <= ss;j++) {
			memset(tmp, -0x3f, sizeof tmp); 
			for (int z = 0;z <= sz[p];z++) {
				for (int x = 0;x <= sz[i];x++) {
					tmp[z+x] = max(tmp[z+x], g[j][z]+mf[i][x]); 
				}
			}
			swap(tmp, g[j]); 
		}
		memset(tmp, -0x3f, sizeof tmp); 
		for (int z = 0;z <= sz[p];z++) {
			for (int x = 0;x <= sz[i];x++) {
				tmp[z+x] = max(tmp[z+x], g[0][z]+mf[i][x]); 
				for (int y = 1;y+x <= sz[i];y++) {
					g[y][z+x] = max(g[y][z+x], g[0][z]+f[i][y][x]); 
				}
			}
		}
		swap(tmp, g[0]); 
		sz[p] += sz[i]; ss = sz[i]; 
		for (int j = 0;j <= sz[i];j++) {
			f[i][j].clear(); f[i][j].shrink_to_fit(); 
		}
	}
	for (int i = 0;i <= sz[p];i++) {
		for (int j = 1;j+i <= sz[p];j++) {
			g[i+1][j-1] = max(g[i+1][j-1], g[i][j]); 
		}
	}
	for (int i = 0;i <= sz[p];i++) f[p][i].resize(sz[p]+1); 
	for (int i = 0;i <= sz[p];i++) {
		for (int j = 0;j+i <= sz[p];j++) {
			mf[p][j] = max(mf[p][j], g[i][j]+i); 
			f[p][i][j] = g[i][j]+i; 
		}
	}
	
}

void solve () {
	memset(mf, -0x3f, sizeof mf); 
	cin >> n >> m; 
	for (int i = 1;i <= n;i++) e[i].clear(); 
	for (int i = 2;i <= n;i++) {
		int x; cin >> x; 
		e[x].push_back(i); 
	}
	dfs(1); 
	cout << mf[1][0] << "\n"; 
}

int main () {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	int T; cin >> T;
	while (T--) solve(); 
	return 0; 
}
