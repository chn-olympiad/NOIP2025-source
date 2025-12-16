#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int t, n, m;
int p[8005];
vector<int> G[8005];
int dp[20][(1 << 18) + 10];
int s[8005];

inline int calc(int x){
	for(int i = 0; i < n; i++){
		if(!((x >> i) & 1)) return i;
	}	
	return m;
}

inline void dfs2(int x, int k, int siz, int sum, int sum2){
	if(k > siz){
		for(int j = 0; j < n; j++){
			dp[x][sum | (1 << j)] = max(dp[x][sum | (1 << j)], sum2 + calc(sum | (1 << j)));
		}
		return;
	}
	for(int i = 0; i < (1 << n); i++){
		int cnt = 0;
		for(int j = 0; j < n; j++){
			if((i >> j) & 1) cnt++;
		}
		if(cnt <= s[G[x][k - 1]]){
			dfs2(x, k + 1, siz, sum | i, sum2 + dp[G[x][k - 1]][i]);
		}
	} 
}

inline void dfs(int x){
	s[x] = 1;
	for(auto y : G[x]){
		dfs(y);
		s[x] += s[y];
	}
	int siz = G[x].size();
	dfs2(x, 1, siz, 0, 0);
}

inline void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		G[i].clear();
	}
	for(int i = 2; i <= n; i++){
		cin >> p[i];
		G[p[i]].push_back(i);		
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j < (1 << n); j++){
			dp[i][j] = -1 << 30;
		}
	}
	dfs(1);
	int ans = 0;
	for(int i = 0; i < (1 << n); i++){
		ans = max(ans, dp[1][i]);
	}
	cout << ans << endl;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--) solve();
	return 0;
}
