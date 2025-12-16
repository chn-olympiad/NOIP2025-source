#include<bits/stdc++.h>
using namespace std;
const int N=20;
vector<int>tr[N];
int dp[N][1<<N];
int cnt[1<<N];
int n,m;
void dfs(int u) {
//	int cur=1;
	dp[u][1]=1;
//	for(int i=1;i<=n;i++){
//		cur<<=1;
//	}
	for(auto v:tr[u]) {
		dfs(v);
		for(int j=(1<<n)-1; j>=0; j--) {
			if(!dp[v][j]) continue;
			for(int k=(1<<n)-1; k>=0; k--) {
//				int cur=k|j;
				dp[u][k|j]=max(dp[u][k|j],cnt[k|j]+dp[u][j]);
			}
		}
	}
}
int fa[N];
void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) tr[i].clear();
	for(int i=1; i<=n; i++) {
		for(int j=0; j<(1<<n); j++) {
			dp[i][j]=0;
		}
	}
	for(int j=0; j<(1<<n); j++) {
		for(int p=0; p<n; p++) {
			if(j & (1<<p)) {
			} else {
				cnt[j]=p;
				break;
			}
		}
//		cout<<cnt[j]<<"\n";
	}
	for(int i=2; i<=n; i++) {
		cin>>fa[i];
		tr[fa[i]].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=(1<<n)-1; i>=0; i--) {
		ans=max(ans,dp[1][i]);
	}
//	for(int i=1; i<=n; i++) {
//		for(int j=0; j<(1<<n); j++) {
//			cout<<dp[i][j]<<" ";
//		}
//		cout<<"\n";
//	}
	cout<<ans<<"\n";
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) {
		solve();
	}
	return 0;
}