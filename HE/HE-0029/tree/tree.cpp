#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 4003; //8003!!!!!!!!!

int t, n, m, sz[N], p[N], r[15][15];
ll f[N][N], ans, maxx;
bool vis[15];
vector<int> e[N];

bool cmp(int x, int y){
	return sz[x] > sz[y];
}

void dfs1(int u){
	//cout << u << '\n';
	sz[u] = 1;
	for(auto v : e[u]){
		dfs1(v);
		sz[u] += sz[v];
	}
}

void dfs2(int u){
	for(auto v : e[u]){
		dfs2(v);
	}
	//cout << "u " << u << '\n';
	for(int i = 1;i <= sz[u];i++){
		//cout << "i " << i << '\n';
		int sum = 1;
		for(auto v : e[u]){
			//cout << v << ' ' << i - sum << ' ' << f[v][max(0, i - sum)] << '\n';
			f[u][i] += f[v][max(0, i - sum)];
			sum++;
		}
		f[u][i] += i;
		//cout << f[u][i] << '\n';
	}
	for(int i = sz[u] - 1;i >= 0;i--){
		f[u][i] = max(f[u][i], f[u][i + 1]);
	}
}

void dfs4(int u){
	sz[u] = 1;
	int cnt = 1;
	r[u][1] = p[u];
	for(auto v : e[u]){
		dfs4(v);
		sz[u] += sz[v];
		for(int i = 1;i <= sz[v];i++){
			r[u][++cnt] = r[v][i];
		}
	}
	
	memset(vis, 0, sizeof(vis));
	for(int i = 1;i <= cnt;i++){
		vis[r[u][i]] = 1;
	}
	
	for(int i = 0;i <= 15;i++){
		if(!vis[i]){
			ans += i;
			break;
		}
	}
}

void dfs3(int x){
	if(x == n + 1){
		ans = 0;
		//for(int i = 1;i <= n;i++) cout << p[i] << ' ';
		//cout << '\n';
		dfs4(1);
		maxx = max(maxx, ans);
		return;
	} 
	
	for(int i = 0;i <= n;i++){
		p[x] = i;
		dfs3(x + 1);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 2, u;i <= n;i++){
			cin >> u;
			e[u].push_back(i);
		}
		
		if(n <= 13){
			dfs3(1);
			cout << maxx << '\n';
		} else {
			dfs1(1);
			for(int i = 1;i <= n;i++){
				sort(e[i].begin(), e[i].end(), cmp);
			}
			dfs2(1);
			cout << f[1][0] + 1 << '\n';
		}
		
		for(int i = 1;i <= n;i++){
			e[i].clear();
			for(int j = 0;j <= sz[i];j++) f[i][j] = 0;
			sz[i] = 0;
		}
		maxx = 0;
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

