#include<bits/stdc++.h>
#define int long long
using namespace std;
// bool st;
const int MAXN=365,MAXM=18;
int n,m;
vector<int> a[MAXN];
int dp[MAXN][MAXN][MAXN],tmp[MAXN][MAXN];
void dfs(int x,int p){
	for(int i=0;i<n;i++){
		dp[x][i][i]=0;
	}
	for(int i=0;i<a[x].size();i++){
		int to=a[x][i];
		if(to==p){
			continue;
		}
		dfs(to,x);
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				tmp[j][k]=-1e18;
			}
		}
		for(int j=0;j<n;j++){
			for(int k=j;k<n;k++){
				for(int l=j;l<=k+1;l++){
					for(int r=l;r<n;r++){
						tmp[j][max(r,k)]=max(tmp[j][max(r,k)],dp[x][j][k]+dp[to][l][r]);
						tmp[j][max(r,k)]=max(tmp[j][max(r,k)],dp[x][l][r]+dp[to][j][k]);
					}
				}
			}
		}
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				dp[x][j][k]=tmp[j][k];
			}
		}
	}
	for(int j=0;j<n;j++){
		dp[x][0][j]+=j+1;
	}
	// if(x==2){
	// 	for(int j=0;j<n;j++){
	// 		for(int k=j;k<n;k++){
	// 			cout<<j<<" "<<k<<" "<<dp[x][j][k]<<"\n";
	// 		}
	// 	}
	// }
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		a[i].clear();
	}
	for(int i=2;i<=n;i++){
		int x;
		scanf("%lld",&x);
		a[x].push_back(i);
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				dp[i][j][k]=-1e18;
			}
		}
	}
	dfs(1,0);
	int ans=0;
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			ans=max(ans,dp[1][i][j]);
		}
	}
	printf("%lld\n",ans);
}
// bool ed;
signed main(){
	// cerr<<(&ed-&st)/1048576.0;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--){
		solve();
	}
	return 0;
}