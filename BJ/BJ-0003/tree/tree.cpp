#include<bits/stdc++.h>
using namespace std;
typedef long long LL;

int n,m;
vector<int> g[8010];
int fa[8010],sz[8010];
LL f[130][130][130][2];
LL dp[130][130][130];
LL lst[130][130][2];

void dfs0(int u){
	for(int i=0;i<=n+1;i++)
		for(int j=0;j<=n+1;j++) f[u][i][j][0]=f[u][i][j][1]=-1e18;
	for(int i=0;i<=n+1;i++) f[u][i][1][0]=f[u][i][0][0]=0;
	f[u][0][1][1]=f[u][0][0][1]=0;
	sz[u]=1;
	for(int v:g[u]){
		dfs0(v);sz[u]+=sz[v];
	}
	for(int v:g[u]){
		for(int i=0;i<=sz[u]+1;i++)
			for(int j=sz[u];j>=0;j--) lst[i][j][0]=f[u][i][j][0],lst[i][j][1]=f[u][i][j][1];
		for(int i=0;i<=sz[u]+1;i++){
			for(int j=sz[u];j>=0;j--){
				for(int k=0;k<=min(j,sz[v]);k++){
					if(i&&i-1<=sz[v]+1) f[u][i][j][0]=max(f[u][i][j][0],lst[i][j-k][0]+dp[v][i-1][k]);
					if(i<=sz[v]+1) f[u][i][j][1]=max(f[u][i][j][1],lst[i][j-k][0]+f[v][i][k][1]);
					if(i&&i-1<=sz[v]+1) f[u][i][j][1]=max(f[u][i][j][1],lst[i][j-k][1]+dp[v][i-1][k]);
				}
			}
		}
	}
	for(int i=0;i<=sz[u]+1;i++){
		for(int j=0;j<=sz[u];j++){
			//cout<<u<<" "<<i<<" "<<j<<" "<<f[u][i][j][1]<<"\n";
			for(int k=1;k<=i;k++)
				if(j+k<=sz[u]) f[u][i][j][1]=max(f[u][i][j][1],f[u][i-k][j+k][1]);
		}
	}
	for(int i=0;i<=sz[u]+1;i++){
		for(int j=0;j<=sz[u];j++){
			f[u][i][j][1]+=i,dp[u][i][j]=f[u][i][j][1];
			if(i) dp[u][i][j]=max(dp[u][i][j],dp[u][i-1][j]);
		}
	}
}


int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++) cin>>fa[i],g[fa[i]].push_back(i);
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		if(n<=120){
			dfs0(1);
			LL ans=0;
			for(int i=0;i<=n+1;i++){
				for(int j=0;j<=n;j++) ans=max(ans,f[1][i][j][1]);
			}
			cout<<ans<<"\n";
			continue;
		}
		
		
	}
	return 0;
}
