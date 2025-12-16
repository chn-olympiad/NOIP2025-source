#include<bits/stdc++.h>
using namespace std;
const int kMaxN = 8005,kMaxM = 805;
int dp[365][365][365];
int DP[4005][55][55];
vector<int> v[kMaxN];
int dep[kMaxN];
int n,m;
void dfs(int x,int y){
	//cout << x << " " << y << '\n';
	dep[x] = dep[y]+1;
	for(int i =0;i < v[x].size();i++){
		dfs(v[x][i],x);
	}
	for(int i = 1;i <= dep[x];i++){
		for(int j = 1;j <= i;j++){
		//	cout << i << " " << j << '\n';
			int num = 0,maxn = 0;
			for(int k = 0;k < v[x].size();k++){
				num += dp[v[x][k]][i][1];
			}
			for(int k = 0;k < v[x].size();k++){
				maxn = max(maxn,num - dp[v[x][k]][i][1] + dp[v[x][k]][max(i,j+1)][j+1]);
			}
			dp[x][i][j] = maxn + max(i,j);
		}
	}
}
void DFS(int x,int y){
	//cout << x << " " << y << '\n';
	dep[x] = dep[y]+1;
	for(int i =0;i < v[x].size();i++){
		DFS(v[x][i],x);
	}
	for(int i = 1;i <= dep[x];i++){
		for(int j = 1;j <= i;j++){
		//	cout << i << " " << j << '\n';
			int num = 0,maxn = 0;
			for(int k = 0;k < v[x].size();k++){
				num += DP[v[x][k]][i][1];
			}
			for(int k = 0;k < v[x].size();k++){
				maxn = max(maxn,num - DP[v[x][k]][i][1] + DP[v[x][k]][max(i,j+1)][j+1]);
			}
			DP[x][i][j] = maxn + max(i,j);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			v[i].clear();
		}
		for(int i = 2;i <= n;i++){
			int x;
			cin >> x;
			v[x].push_back(i);
		}
		if(n <= 360){
			dfs(1,0);
			cout << dp[1][1][1]<< '\n';
		}else{
			DFS(1,0);
			cout << DP[1][1][1] << '\n';
		}
	}
	return 0;
}


