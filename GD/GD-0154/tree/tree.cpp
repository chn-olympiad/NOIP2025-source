#include<bits/stdc++.h>
#define Mp make_pair
#define eb emplace_back
#define il inline
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define mems(x,y) memset(x,y,sizeof x)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define drep(i,x,y) for(int i=(x);i>=(y);i--)
#define go(i,u) for(int i=head[u];i;i=e[i].nxt)
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
il int read(){
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)){
		if(c=='-'){
			f=-1;
		}
		c=gc();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=gc();
	}
	return x*f;
}
const int N=-1,M=-1,inf=0x3f3f3f3f,mod=0;
const ll INF=1ll*inf*inf;
bool Mbe;
int n,m;
namespace s1{
	const int N=367;
	int siz[N],dp[N][N][N],f[N][N],g[N][N];
	int tot,head[N];
	struct node{
		int to,nxt;
	}e[N];
	il void add(int u,int v){
		e[++tot]={v,head[u]},head[u]=tot;
	}
	void dfs(int u,int fa){
		siz[u]=1;
		dp[u][1][0]=dp[u][0][1]=0;
		go(i,u){
			int v=e[i].to;
			dfs(v,u);
			rep(j,0,siz[u]+siz[v]){
				g[0][j]=dp[v][0][j];
				rep(i,1,siz[u]+siz[v]-j){
					g[i][j]=max(g[i-1][j],dp[v][i][j]);
				}
			}
			rep(i,0,siz[u]){
				rep(j,0,siz[u]-i){
					rep(k,0,siz[v]){
						f[i][j+k]=max(f[i][j+k],dp[u][i][j]+g[i][k]);
					}
				}
			}
			rep(j,0,siz[u]+siz[v]){
				g[0][j]=dp[u][0][j];
				rep(i,1,siz[u]+siz[v]-j){
					g[i][j]=max(g[i-1][j],dp[u][i][j]);
				}
			}
			rep(i,0,siz[v]){
				rep(j,0,siz[v]-i){
					rep(k,0,siz[u]){
						f[i][j+k]=max(f[i][j+k],dp[v][i][j]+g[i][k]);
					}
				}
			}
			siz[u]+=siz[v];
			rep(i,0,siz[u]+siz[v]){
				rep(j,0,siz[u]+siz[v]){
					dp[u][i][j]=f[i][j];
					f[i][j]=-inf;
				}
			}
		}
		rep(i,1,n){
			rep(j,0,n){
				dp[u][i][j]=max(dp[u][i][j],dp[u][i-1][j+1]);
			}
		}
		rep(i,0,n){
			rep(j,0,n){
				dp[u][i][j]+=i;
			}
		}
	}
	void solve(){
		tot=0;
		rep(i,0,n){
			head[i]=0;
			rep(j,0,n){
				f[i][j]=-inf;
				rep(k,0,n){
					dp[i][j][k]=-inf;
				}
			}
		}
		rep(v,2,n){
			int u;scanf("%d",&u);
			add(u,v);
		}
		dfs(1,0);
		int ans=0;
		rep(i,0,n){
			rep(j,0,n){
				ans=max(ans,dp[1][i][j]);
			}
		}
		printf("%d\n",ans);
	}
}
namespace s2{
	const int N=4e3+7,K=10;
	int siz[N],dep[N],dp[K+7][N][K+7],f[N][K+7],g[N][K+7];
	int tot,head[N];
	struct node{
		int to,nxt;
	}e[N];
	il void add(int u,int v){
		e[++tot]={v,head[u]},head[u]=tot;
	}
	void dfs(int u,int fa){
		siz[u]=1,dep[u]=dep[fa]+1;
		int d=dep[u];
		dp[d][1][0]=dp[d][0][1]=0;
		go(i,u){
			int v=e[i].to;
			dfs(v,u);
			rep(j,0,min(K,siz[u]+siz[v])){
				g[0][j]=dp[d+1][0][j];
				rep(i,1,siz[u]+siz[v]-j){
					g[i][j]=max(g[i-1][j],dp[d+1][i][j]);
				}
			}
			rep(i,0,siz[u]){
				rep(j,0,min(siz[u]-i,K)){
					rep(k,0,min(siz[v],K)){
						f[i][j+k]=max(f[i][j+k],dp[d][i][j]+g[i][k]);
					}
				}
			}
			rep(j,0,min(K,siz[u]+siz[v])){
				g[0][j]=dp[d][0][j];
				rep(i,1,siz[u]+siz[v]-j){
					g[i][j]=max(g[i-1][j],dp[d][i][j]);
				}
			}
			rep(i,0,siz[v]){
				rep(j,0,min(siz[v]-i,K)){
					rep(k,0,min(siz[u],K)){
						f[i][j+k]=max(f[i][j+k],dp[d+1][i][j]+g[i][k]);
					}
				}
			}
			siz[u]+=siz[v];
			rep(i,0,siz[v]){
				rep(j,0,min(K+2,siz[v]+2)){
					dp[d+1][i][j]=-inf;
				}
			}
			rep(i,0,siz[u]+siz[v]){
				rep(j,0,min(K,siz[u])){
					dp[d][i][j]=f[i][j];
					f[i][j]=-inf;
				}
			}
			rep(i,1,siz[u]){
				rep(j,0,min(K,siz[u])){
					dp[d][i][j]=max(dp[d][i][j],dp[d][i-1][j+1]);
				}
			}
		}
		rep(i,0,siz[u]){
			rep(j,0,min(K,siz[u])){
				dp[d][i][j]+=i;
			}
		}
	}
	void solve(){
		tot=0;
		rep(i,0,n){
			head[i]=0;
			rep(j,0,K+2){
				f[i][j]=-inf;
			}
		}
		rep(i,0,K+2){
			rep(j,0,n){
				rep(k,0,K+2){
					dp[i][j][k]=-inf;
				}
			}
		}
		rep(v,2,n){
			int u;scanf("%d",&u);
			add(u,v);
		}
		dfs(1,0);
		int ans=0;
		rep(i,0,n){
			rep(j,0,K){
				ans=max(ans,dp[1][i][j]);
			}
		}
		printf("%d\n",ans);
	}
}
void Reina(){
	scanf("%d%d",&n,&m);
	if(n<=360){
		s1::solve();
	}else{
		s2::solve();
	}
}
bool Med;
signed main(){
	// cerr<<(&Mbe-&Med)/1048576.0<<'\n';
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=1;
	scanf("%d",&t);
	while(t--){
		Reina();
	}
}