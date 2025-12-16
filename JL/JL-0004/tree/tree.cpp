#include<bits/stdc++.h>
using namespace std;
#define PII pair<int,int>
#define fi first
#define se second
#define mkp make_pair
const int N=128,inf=50000;
int t,n,m;
int p[N],siz[N],dp[N][N][N],dp2[N][N];
vector<int> e[N];
void dfs(int u){
	dp[u][0][1]=0;
	siz[u]=1;
	for(int v:e[u]){
		dfs(v);
		siz[u]+=siz[v];
		for(int k=siz[u];k>=0;k--)
			for(int l=siz[u];l>=0;l--)
				dp2[k][l]=dp[u][k][l];
		for(int k=siz[u];k>=0;k--){
			for(int l=siz[u];l>=0;l--){
				if(dp[u][k][l]<0) continue;
				for(int i=0;i<=siz[v];i++){
					for(int j=0;j<=siz[v];j++){
						if(dp[v][i][j]<0) continue;
						dp2[max(k,i)][l+j]=max(dp2[max(k,i)][l+j],dp[u][k][l]+dp[v][i][j]);
						//cout<<u<<" "<<k<<" "<<l<<" "<<v<<" "<<i<<" "<<j<<" trans"<<"\n";
					}
				}
			}
		}
		for(int k=siz[u];k>=0;k--)
			for(int l=siz[u];l>=0;l--)
				dp[u][k][l]=dp2[k][l];
		
	}
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			if(dp[u][i][j]<0) continue;
			if(j>0) dp[u][i+1][j-1]=max(dp[u][i][j],dp[u][i+1][j-1]);
		}
	}
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			if(dp[u][i][j]<0) continue;
			dp[u][i][j]+=i;
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		memset(dp,-0x3f,sizeof(dp));
		dfs(1);
		int ans=-inf;
		for(int i=0;i<=siz[1];i++){
			for(int j=0;j<=siz[1];j++){
				ans=max(ans,dp[1][i][j]);
			}
		}
		cout<<ans<<"\n";
	}
}
