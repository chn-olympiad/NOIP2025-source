#include<bits/stdc++.h>
using namespace std;
#define ls id<<1
#define rs id<<1|1
#define ull unsigned long long
#define fi first
#define se second
#define MAXN 360
#define MAXM 800
int T,n,m;
long long dp[MAXN+5][MAXN+5][MAXN+5],g[MAXN+5][MAXN+5][MAXN+5];
vector<int> G[MAXN+5];
int siz[MAXN+5],b[MAXN+5];
bool cmp(int u,int v){
	return siz[u]>siz[v];
}
void dfs(int u){
	siz[u]=1;
	for(auto v:G[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
	int tot=0;
	for(auto v:G[u]) b[++tot]=v;
	sort(b+1,b+tot+1,cmp);
	dp[u][0][1]=0;
	for(int i=1;i<=tot;i++){
		int mx=INT_MAX;
		for(int l=siz[u];l>=0;l--){
			for(int r=siz[u];r>=0;r--){
				long long val=dp[u][l][r];
				for(int k=0;k<=l;k++){
					if(k==l&&r) val=max(val,dp[b[i]][k][r-1]);
					for(int p=0;p<=r;p++){
						val=max(val,dp[u][l][r-p]+dp[b[i]][k][p]);
					}
				}
				dp[u][l][r]=val;
			}
		}
	}
	for(int i=0;i<=siz[u];i++)
		for(int j=siz[u];j>=0;j--){
			g[u][i][j]=max(g[u][i][j],dp[u][i][j]);
			for(int k=0;k<=j;k++){
				g[u][i+k][j-k]=max(g[u][i+k][j-k],dp[u][i][j]+i+k);
			}
		}
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++) dp[u][i][j]=g[u][i][j];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--){
		memset(dp,0xcf,sizeof dp);
		memset(g,0xcf,sizeof g);
		cin>>n>>m;
		int x;
		for(int i=2;i<=n;i++){
			cin>>x;
			G[x].push_back(i);
		}
		dfs(1);
		long long ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,dp[1][i][0]);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) G[i].clear();
	}
}

