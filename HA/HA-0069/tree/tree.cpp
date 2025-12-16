#include<bits/stdc++.h>
using namespace std; 
#define ll long long
#define pb push_back
#define fir first
#define sec second
#define ins insert

const int N = 8010;
const int mod = 998244353;
//const int mod = 1e9 + 7;
const ll INF = 1e18;
const int inf = 1e9;

int read(){int x; scanf("%d", &x); return x; }
ll readll(){ll x; scanf("%lld", &x); return x; }

int T, n, m, res = 0;
int siz[N];
vector<int>l[N], dp[N], s[N], s1[N], s2[N];

void dfs(int x){
	if(l[x].size() == 0){
		dp[x][0] = 1;
		siz[x] = 1;
		return;
	}
	
	siz[x] = 1;
	for(int i = 0; i < l[x].size(); i++){
		dfs(l[x][i]);
		siz[x] += siz[l[x][i]];
	}
	
	for(int i = 0; i < l[x].size(); i++){
		s[l[x][i]][0] = dp[l[x][i]][0];
		for(int t = 1; t < siz[l[x][i]]; t++){
			s[l[x][i]][t] = max(s[l[x][i]][t - 1], dp[l[x][i]][t]);
		}
	}
	
	for(int i = 0; i < l[x].size(); i++){
		for(int t = 0; t < siz[l[x][i]]; t++){
			s1[i][t] = s[l[x][i]][t];
			if(i > 0) s1[i][t] = max(s1[i][t], s1[i - 1][t]);
		}
	}
	
	for(int i = l[x].size() - 1; i >= 0; i--){
		for(int t = 0; t < siz[l[x][i]]; t++){
			s2[i][t] = s[l[x][i]][t];
			s2[i][t] = max(s2[i][t], s2[i + 1][t]);
		}
	}
	dp[x][0] = 1;
	for(int t = 1; t < siz[x]; t++){
		for(int i = 0; i < l[x].size(); i++){
			int k = (i > 0 ? s1[i - 1][t - 1] : 0);
			k += s2[i + 1][t - 1];
			dp[x][t] = max(dp[x][t], k + dp[l[x][i]][t - 1] + t + 1);
			if(x == 1) res = max(res, dp[x][t]);
		}
	}
}

void work(){
	n = read(), m = read();
	for(int i = 0; i <= n; i++){
		dp[i].resize(n + 4);
		s[i].resize(n + 4);
		s1[i].resize(n + 4);
		s2[i].resize(n + 4);
		siz[i] = 0;
	} 
	for(int i = 0; i <= n; i++){
		for(int j = 0; j <= n + 1; j++) dp[i][j] = s[i][j] = s1[i][j] = s2[i][j] = 0;
	}
	res = 0;
	for(int i = 2; i <= n; i++){
		int x = read();
		l[x].pb(i);
	}
	dfs(1);
	cout << res << '\n';
	for(int i = 1; i <= n; i++) l[i].clear();
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while(T--) work();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
