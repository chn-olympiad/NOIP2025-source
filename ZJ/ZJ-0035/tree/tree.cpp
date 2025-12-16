#include <bits/stdc++.h>
using namespace std;
int n,m,fa[8005],sz[8005];
int dp[4005][52][52];
vector<int>e[8005];
void solve(){
	cin>>n>>m;m++;
	for(int i=1;i<=n;i++) sz[i]=0,e[i].clear();
	for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].emplace_back(i);
	for(int i=n;i>=1;i--) sz[i]++,sz[fa[i]]+=sz[i];
	for(int i=n;i>=1;i--){
		for(int k=1;k<=m;k++){
			int sum=0;
			for(auto v:e[i]) sum+=dp[v][1][k];
			for(int j=1;j<=k;j++){
				int ma=0;
				for(auto v:e[i]) ma=max(ma,sum-dp[v][1][k]+dp[v][j+1][max(j+1,k)]+(j==k)*sz[v]);
				dp[i][j][k]=ma;
			}
		}
	}
	cout<<dp[1][1][1]+n<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int Ca;cin>>Ca;while(Ca--)solve();
	return 0;
}