#include <bits/stdc++.h>
using namespace std;
int t ;
int n , m ;
int p[8000 + 5] ;
vector <int> e[8000 + 5] ;
int dp[360 + 5][360 + 5] , ez[8000 + 5];
int dp1[360 + 5][360 + 5] ;
int dm[360 + 5][360 + 5] ;
int sz[8000 + 5] ;
void dfs (int u) {
	dp[u][0] = 1 ;
	dm[u][0] = 1 ;
	int st = 1;
//	cout << "node = " << u << "\n" ;
	for (int i = 0;i < ez[u];i ++ ) {
//		cout << "visit -> " << e[u][i] << "\n" ;
		dfs (e[u][i]) ;
		int v = e[u][i] ;
		for (int k = 0;k <= sz[v] - 1;k ++) {
			for (int j = 0;j <= max (st - 1 , k + 1);j ++)
				dp1[u][j] = 0;
			for (int j = st - 1;j >= k + 1;j --)
				dp1[u][j] = dp[v][k] + dp[u][j]; 
			for (int j = 0;j <= k;j ++)
				dp1[u][k + 1] = max (dp1[u][k + 1] , dp[u][j] + dp[v][k] + k + 1 - j) ;
			for (int j = 0;j <= st - 1;j ++)
				dp1[u][j + k] = max (dp1[u][j + k] , dp[u][j] + k) ;
			for (int j = 0;j <= max (k + 1 , st - 1);j ++)
				dp[u][j] = dp1[u][j] ;
		}
		st += sz[v] ;
//		cout << "current_jmax = " << st - 1 << "\n" ;
//		for (int j = 0;j <= st - 1;j ++) 
//			cout << dp[u][j] << " " ;
//		cout << "\n" ;
		dm[u][0] = st ;
		for (int k = 1;k <= st - 1;k ++)
			dm[u][k] = max (dm[u][k - 1] , dp[u][k]) ;
	}
	sz[u] = st ;
//	cout << "node " << u << " end \n" ;
}
int main () {
	freopen ("tree.in" , "r" , stdin) ;
	freopen ("tree.out" , "w" , stdout)  ;
	cin >> t ;
	while (t -- ) {
		cin >> n >> m ;
		for (int i = 2;i <= n;i ++)
			cin >> p[i] ;
		for (int i = 1;i <= n;i ++)
			e[i].clear () , sz[i] = 0 , ez[i] = 0;
		for (int i = 2;i <= n;i ++)
			e[p[i]].push_back (i) , ez[p[i]] ++ ;
 		for (int i = 1;i <= n;i ++)
			for (int j = 0;j <= n;j ++)
				dp[i][j] = 0;
		dfs (1) ;
		int anss = 0;
		for (int i = 0;i <= n - 1;i ++)
			anss = max (anss , dp[1][i]) ;
		cout << anss << "\n" ;
	}
	return 0;
}