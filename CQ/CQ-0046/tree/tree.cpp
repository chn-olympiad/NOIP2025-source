#include<bits/stdc++.h>
using namespace std;
const int MAXN=8005;
const int inf=1000000000;
int t,n,m,p[MAXN],dp[365][365][365],elast[MAXN],cnt,siz[MAXN];
struct edge{
	int v,nxt; 
}E[MAXN<<1];
inline void add(int u,int v){
	cnt++;
	E[cnt].v=v;
	E[cnt].nxt=elast[u];
	elast[u]=cnt;
	return;
}
int g[365][365];
void dfs(int u){
	dp[u][0][1]=0;
	dp[u][1][0]=1;siz[u]=1;
	for(int i=elast[u];i;i=E[i].nxt){
		dfs(E[i].v);
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				g[j][k]=dp[u][j][k];
				dp[u][j][k]=-inf; 
			}
		}
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				for(int x=0;x<=siz[E[i].v];x++){
					for(int y=0;y<=siz[E[i].v];y++){
						for(int z=max(j,x);z<=siz[u]+siz[E[i].v];z++){
							if(k+y+max(j,x)-z<0)continue;
							dp[u][z][k+y+max(j,x)-z]=max(dp[u][z][k+y+max(j,x)-z],g[j][k]+dp[E[i].v][x][y]+z-j);
						}
					}
				}
			}
		}
		siz[u]=siz[u]+siz[E[i].v]; 
	}
//	for(int j=0;j<=siz[u];j++){
//		for(int k=0;k<=siz[u];k++){
//			printf("dp:%d %d %d %d\n",u,j,k,dp[u][j][k]); 
//		} 
//	}
	return; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)elast[i]=0;cnt=0; 
		for(int i=2;i<=n;i++)scanf("%d",&p[i]),add(p[i],i);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					dp[i][j][k]=-inf;
				}
			}
		}dfs(1);
		int ans=-inf;
		for(int j=0;j<=n;j++){
			for(int k=0;k<=n;k++){
				ans=max(ans,dp[1][j][k]);
			}
		}printf("%d\n",ans);
	}return 0;
}
