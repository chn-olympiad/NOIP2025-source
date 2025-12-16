#include <bits/stdc++.h>
#define LL long long
#define PII pair <int, int>
using namespace std;
int n,m;
int dp[2][20][1ll<<20];
vector <int> p[20];
void dfs(int u){
	int cnt=0;
	for(int i:p[u]){
		cnt++;
		dfs(i);
		for(int j=0;j<1ll<<n;j++){
			dp[cnt&1][u][j]=0;
			for(int k = j&(j-1);k;k=j&(k-1)) {
				dp[cnt&1][u][j]=max(dp[cnt&1][u][j],dp[0][i][k]+dp[cnt-1&1][u][j^k]);
			}
		}
	}
	memcpy(dp[0],dp[cnt&1],sizeof dp[0]);
	for(int i=0;i<1ll<<n;i++){
		
	}
}
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++)p[i].clear();
	for(int i=1,fa;i<=n;i++){
		cin>>fa;
		p[fa].push_back(i);
	}
	dfs(1);
}
int main() {
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
//	ios :: sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
	int t;
	cin >>t ;
	while(t--)solve();
	return 0;
}
//long long

