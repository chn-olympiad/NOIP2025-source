#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,dp[20][1<<15],tp[1<<15];
vector<int> g[8005];
void dfs(int u){
	for (int v:g[u]){
		dfs(v);
		for (int i=0;i<(1<<n);i++){
			if (dp[u][i]<0){
				continue;
			}
			for (int j=0;j<(1<<n);j++){
				tp[i|j]=max(tp[i|j],dp[u][i]+dp[v][j]);
			}
		}
		for (int i=0;i<(1<<n);i++){
			dp[u][i]=tp[i];
			tp[i]=-1145141919810ll;
		}
	}
	for (int i=(1<<n)-1;i>=0;i--){
		for (int j=0;j<n;j++){
			if (i & (1<<j)){
				int ct=n;
				for (int k=0;k<n;k++){
					if (!(i & (1<<k))){
						ct=k;
						break;
					}
				}
				dp[u][i]=max(dp[u][i],dp[u][(i-(1<<j))]+ct); 
			}
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _;
	cin>>_;
	while (_--){
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			g[fa].push_back(i);
		}
		for (int i=1;i<=n;i++){
			for (int j=1;j<(1<<n);j++){
				dp[i][j]=tp[j]=-1145141919810ll;
			}
		}
		dfs(1);
		for (int i=1;i<=n;i++){
			g[i].clear();
		} 
		int ans=0;
		for (int i=0;i<(1<<n);i++){
			ans=max(ans,dp[1][i]);
//			cout<<dp[1][i]<<" ";
		}
		cout<<ans<<endl;
	}
}
/*
2
5 2
1 1 2 2

1
2 1
1
*/
