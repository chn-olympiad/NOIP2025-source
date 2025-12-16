#include <bits/stdc++.h>
#define int long long
using namespace std;

int t,n,m;
int dp[367][367][367];
vector<int> g[4007];
int siz[4007];
void chmax(int *z,int *x,int *y,int sz){
	int mx1=-0x3f3f3f3f3f3f3f3f,mx2=-0x3f3f3f3f3f3f3f3f;
	for(int i=0;i<=sz;i++){
		int zz=-0x3f3f3f3f3f3f3f3f;
		mx1=max(mx1,x[i]);
		mx2=max(mx2,y[i]);
		if(mx1>=0&&y[i]>=0) zz=max(zz,mx1+y[i]);
		if(mx2>=0&&x[i]>=0) zz=max(zz,mx2+x[i]);
		z[i]=max(z[i],zz);
	}
}
void dfs(int u){
	//cout<<u<<endl;
	siz[u]=1;
	dp[u][1][0]=0;
	for(int v:g[u]){
		dfs(v);
		for(int j=siz[u];j>=0;j--){
			for(int k=siz[v];k>=0;k--){
				int mx=max(siz[u],siz[v]);
				chmax(dp[u][j+k],dp[u][j],dp[v][k],mx);
				/*
				for(int l=0;l<=siz[u]+siz[v];l++){
					if(dp[u][j+k][l]>=0) cout<<j<<"? "<<u<<" "<<j+k<<" "<<l<<" "<<dp[u][j+k][l]<<"  "<<dp[v][k][l]<<"   "<<dp[u][j][l]<<endl;
				}*/
			}
		}
		siz[u]+=siz[v];/*
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[u];j++){
				if(dp[u][i][j]>=0) cout<<u<<" "<<i<<" "<<j<<" "<<dp[u][i][j]<<endl;
			}
		}*/
	}
	for(int i=0;i<=siz[u];i++){
		//dp[u][i][j]=>dp[u][i-k][j+k]
		for(int k=i;k>=0;k--){
			for(int j=0;j<=siz[u];j++){
				dp[u][i-k][j+k]=max(dp[u][i-k][j+k],dp[u][i][j]);
			}
		}
	}
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			dp[u][i][j]+=j;
			//if(dp[u][i][j]>=0) cout<<u<<" "<<i<<" "<<j<<" "<<dp[u][i][j]<<endl;
		}
	}
}
void subt(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2,x;i<=n;i++){
		cin>>x;
		g[x].push_back(i);
	}
	memset(dp,-127,sizeof dp);
	dfs(1);
	//cout<<"??"<<endl;
	int ans=0;
	for(int i=0;i<=n;i++) ans=max(ans,dp[1][0][i]);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in" ,"r",stdin );
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--) subt();
	return 0;
}
