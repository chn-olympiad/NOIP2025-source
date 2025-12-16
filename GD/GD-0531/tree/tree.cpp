#include <bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(long long i=(a);i<=(b);i++)
#define per(i,a,b) for(long long i=(a);i>=(b);i--)
using namespace std;
const int N=130,inf=1e9;
int T,n,m,son[N],siz[N],dp[N][N],f[N][N];

vector<int> g[N];

void dfs1(int u){
	siz[u]=1;
	for(auto v:g[u]){
		dfs1(v);
		siz[u]+=siz[v];
	}
}

void dfs(int u){
	if(!son[u]){
		dp[u][0]=0,dp[u][1]=1;
		return ;
	}
	for(auto v:g[u]) dfs(v);
	dp[u][0]=0;
	for(int i=0;i<=siz[u];i++){
		for(int maxj=0;maxj<i;maxj++){
			int W=siz[u]-i-1+maxj;
			rep(j,0ll,son[u]) rep(k,0,W) f[j][k]=-1;
			f[0][0]=0;
			rep(k,1ll,son[u]){
				per(h,W,0ll){
					rep(j,0ll,maxj){
						if(h-j>=0ll&&dp[g[u][k-1]][j]!=dp[129][129]) f[k][h]=max(f[k][h],f[k-1][h-j]+dp[g[u][k-1]][j]); 
					}
				}
			}
			int res=-inf;
			per(h,W,0) res=max(res,f[son[u]][h]);
			if(res!=-inf) dp[u][i]=max(dp[u][i],res+i);
//			cout<<u<<" "<<i<<" "<<dp[u][i]<<" "<<res<<" "<<W<<" "<<maxj<<endl;
		}	
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		memset(dp,-0x3f,sizeof(dp));
		memset(siz,0,sizeof(siz));
		memset(son,0,sizeof(siz));
		rep(i,1,n) g[i].clear();
		scanf("%lld%lld",&n,&m);
		rep(i,2,n){
			int u=i,v;
			scanf("%lld",&v);
			g[v].push_back(u);
			son[v]++;
		};
		dfs1(1);
		dfs(1);
		int ans=0;
		rep(i,0,n) ans=max(ans,dp[1][i]);
		printf("%lld\n",ans);
	}
	return 0; 
}
