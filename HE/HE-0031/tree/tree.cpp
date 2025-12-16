#include<bits/stdc++.h>
using namespace std;

const int M0 = 8010 , M = 15 , N = 4010 , P = 1 << 13;
int T , n , m , z , f[M0] , dp[M][P] , dp_[P];
vector<int> s[M0];

void dfs(int x){
	if(!s[x].size()){
		memset(dp[x] , 0xc0 , sizeof(dp[x]));
		dp[x][1] = 1;
		for(int i = 1; i < n; ++i) dp[x][1 << i] = 0;
		return;
	}
	for(int y : s[x]) dfs(y);
	memcpy(dp[x] , dp[s[x][0]] , sizeof(dp[x]));
	for(int i = 1; i < (int)s[x].size(); ++i){
		int y = s[x][i];
		for(int j = z - 1; j; --j){
			int c = dp[x][j];
			if(c < -1e9) continue;
			for(int k = 1; k < z; ++k) dp[x][j | k] = max(dp[x][j | k] , c + dp[y][k]);
		}
	}
	memset(dp_ , 0xc0 , sizeof(dp_));
	for(int i = 1; i < z; ++i)
		for(int j = 0; j < n; ++j)
			dp_[i | 1 << j] = max(dp_[i | 1 << j] , dp[x][i]);
	memcpy(dp[x] , dp_ , sizeof(dp_));
	for(int i = 1; i < z; ++i) dp[x][i] += __builtin_ctz(i + 1);
}
void solve1(){
	dfs(1);
	int res = 0;
	for(int i = 0; i < P; ++i) res = max(res , dp[1][i]);
	cout<<res<<'\n';
}
void solve2(){
	int mx = 0 , ans = 0;
	for(int i = 1; i <= n; ++i){
		if(f[i] != 1) continue;
		int sz = s[i].size();
		if(sz) ++sz;
		++sz;
		ans += sz , mx = max(sz , mx);
	}
	cout<<(ans + mx)<<'\n';
}

int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	cin>>T;
	while(T--){
		cin>>n>>m , z = 1 << n;
		for(int i = 2; i <= n; ++i) cin>>f[i] , s[f[i]].push_back(i);
		if(n <= 13) solve1();
		else if(m <= 2) solve2();
		for(int i = 1; i <= n; ++i) s[i].clear();
	}

	return 0;
}