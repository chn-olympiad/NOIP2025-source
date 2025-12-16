#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m,fa[1000005],dp[45][45][45],hp[45][45],siz[1000005];
vector<int> v[1000005];
void dfs(int cur){
	if(!v[cur].size()){siz[cur]=1,dp[cur][1][0]=1,dp[cur][0][1]=0;return;}
	siz[cur]=1;
	for(int nxt:v[cur]) dfs(nxt),siz[cur]+=siz[nxt];
	dp[1][0][siz[cur]]=0;
	memset(hp,0xcf,sizeof hp);
	for(int nw:v[cur]){
		for(int j=0; j<=siz[cur]; j++)
			for(int k=0; k<=siz[cur]; k++)
				dp[cur][j][k]=max(dp[cur][j][k],dp[nw][j][k]);
		// if(cur==2&&nw==4) cout<<"addd "<<dp[cur][1][0]<<'\n';
		for(int nxt:v[cur]){
			if(nxt==nw) continue;
				for(int j=0; j<=siz[cur]; j++){
					for(int k=siz[cur]; k>=0; k--){
			for(int K=0; K<=min(siz[nxt],k); K++){
							int maxi=(int)-1e18;
							for(int J=0; J<=min(siz[nxt],j); J++) maxi=max(maxi,dp[nxt][J][K]);
							// if(cur==1&&nw==2) cout<<cur<<' '<<j<<' '<<k<<' '<<k-K<<' '<<dp[cur][j][k-K]<<' '<<maxi<<'\n';
							// if(cur==2&&nw==4&&j==1&&k==2) cout<<cur<<' '<<j<<' '<<k<<' '<<K<<' '<<dp[cur][j][k-K]<<' '<<maxi<<'\n';
							dp[cur][j][k]=max(dp[cur][j][k],dp[cur][j][k-K]+maxi);
							// if(cur==2&&nw==4&&j==1&&k==2) cout<<"query"<<dp[cur][j][k]<<'\n';
						}
					}
				}
		}
		// if(cur==2&&nw==4) cout<<"? "<<dp[cur][1][1]<<'\n';
		for(int j=0; j<=siz[cur]; j++)
			for(int k=0; k<=siz[cur]; k++)
				hp[j][k]=max(hp[j][k],dp[cur][j][k]),dp[cur][j][k]=(int)-1e18;
	}
	// if(cur==2) cout<<hp[1][1]<<'\n';
	for(int j=0; j<=siz[cur]; j++) for(int k=0; k<=siz[cur]; k++) dp[cur][j][k+1]=hp[j][k];
	for(int j=0; j<=siz[cur]; j++) for(int k=0; k<=siz[cur]; k++) for(int cnt=1; cnt<=k; cnt++)
		dp[cur][j+cnt][k-cnt]=max(dp[cur][j+cnt][k-cnt],dp[cur][j][k]);
	for(int j=0; j<=siz[cur]; j++) for(int k=0; k<=siz[cur]; k++) dp[cur][j][k]+=j;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) v[i].clear();
		for(int i=2; i<=n; i++) cin>>fa[i],v[fa[i]].push_back(i);
		memset(dp,0xcf,sizeof dp);
		dfs(1);
		int maxi=0;
		for(int i=0; i<=n; i++) maxi=max(maxi,dp[1][i][0]);
		// cout<<dp[2][4][0]<<'\n';
		// for(int j=0; j<=n; j++) for(int k=0; k<=n; k++) cout<<j<<' '<<k<<' '<<dp[1][j][k]<<'\n';
		cout<<maxi<<'\n';//<<' '<<dp[1][3][0]<<'\n';
	}
	return 0;
}