#include <bits/stdc++.h>

// ÔÙ¼ûÁË
 
constexpr int N = 8008;

int n,m,tmp[1 << 14];
std::vector<int> g[N];

std::vector<std::vector<int>> f;

int mex(int S){
	if(!(S & 1)) return 0;
	int id = 0;
	for(int j = 0; j < n; ++ j){
		if(S >> j & 1) id = j;
		else break;
	}
	return id + 1;
}
void dfs(int x){
	for(int i = 1; i < (1 << n); ++ i){
		f[x][i] = -1e9;
	}
	for(int i = 0; i < n; ++ i){
		f[x][1 << i] = 0;
	}
	for(auto & v : g[x]){
		dfs(v);
		for(int j = 1; j < (1 << n); ++ j){
			tmp[j] = -1e9;
		}
		for(int j = 1; j < (1 << n); ++ j){
			if(f[v][j] != -1e9){
				for(int k = 1; k < (1 << n); ++ k){
					tmp[j | k] = std::max(tmp[j | k],f[x][k] + f[v][j]); 
				}
			}
		}
		for(int j = 1; j < (1 << n); ++ j){
			f[x][j] = tmp[j];
		}
	}
	for(int j = 1; j < (1 << n); ++ j){
		if(f[x][j] != -1e9) f[x][j] += mex(j);
	}
}
inline void solve1(){
	f.resize(n + 1);
	for(int i = 1; i <= n; ++ i){
		f[i].resize((1 << n) + 1);
	} 
	dfs(1);
	int ans = 0;
	for(int i = 1; i < (1 << n); ++ i){
		ans = std::max(ans,f[1][i]);
	}
	std::cout << ans << '\n';
}
inline void solve2(){
	
}
inline void solve(){
	std::cin >> n >> m;
	for(int i = 1; i <= n; ++ i){
		g[i].clear();
	}
	for(int i = 2; i <= n; ++ i){
		int x;
		std::cin >> x;
		g[x].push_back(i);
	}
	if(n <= 13){
		solve1();
	}else if(m <= 2){
		std::cout << n + 1 << '\n';
	}else{
		solve2();
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int t;
	std::cin >> t;
	while(t -- ){
		solve();
	}
	return 0;
}
