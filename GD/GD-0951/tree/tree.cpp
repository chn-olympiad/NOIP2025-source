#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
const int MAXN=365,N=2e5+5;
int fa[N],siz[N];
int dp[MAXN][MAXN][MAXN];
int pr[2][MAXN][MAXN];
int tdp[MAXN][MAXN];
int v[N],du[N];
void did(){
	int n,m;
	scanf("%d%d",&n,&m);
	memset(dp,-0x3f,sizeof(dp));
	for(int i=1;i<=n;i++){
		dp[i][0][1]=0;
		siz[i]=1;
	}
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
	}
	if(n>=360){
		int ans=0;
		for(int i=n;i>=1;i--){
			v[i]+=du[i];
			ans+=v[i];
			v[fa[i]]=max(v[fa[i]],v[i]);
			du[fa[i]]++;
		}
		printf("%d\n",ans+2);
		return ;
	}
	for(int i=n;i>=1;i--){
		for(int j=0;j<=siz[i];j++){
			for(int k=1;j+k<=siz[i];k++){
				dp[i][j+1][k-1]=max(dp[i][j+1][k-1],dp[i][j][k]+1);
			}
		}
/*		for(int j=0;j<=siz[i];j++){
			for(int k=0;j+k<=siz[i];k++){
				if(dp[i][j][k]>0){
					printf("%d %d %d = %d\n",i,j,k,dp[i][j][k]);
				}
			}
		}*/
		if(i==1){
			continue;
		}
		int u=fa[i],v=i;
		memset(tdp,-0x3f,sizeof(tdp));
		memset(pr,-0x3f,sizeof(pr));
		for(int j=0;j<=siz[u]+siz[v];j++){
			for(int k=0;j+k<=siz[u]+siz[v];k++)pr[0][j][k]=max(dp[u][j][k]-j,(j?pr[0][j-1][k]:-1000000007));
		}	
		for(int j=0;j<=siz[v]+siz[u];j++){
			for(int k=0;j+k<=siz[v]+siz[u];k++)pr[1][j][k]=max(dp[v][j][k],(j?pr[1][j-1][k]:-1000000007));
		}	
		
		for(int j=siz[u]+siz[v];j>=0;j--){
			for(int k=siz[u]+siz[v]-j;k>=0;k--){
				for(int nk=0;nk<=siz[i]&&nk<=k;nk++){
					tdp[j][k]=max(tdp[j][k],max(dp[u][j][k-nk]+pr[1][j][nk],pr[0][j][k-nk]+dp[v][j][nk]+j));
					//tdp[max(j,nj)][k+nk]=max(tdp[max(j,nj)][k+nk],dp[u][j][k]-j+dp[v][nj][nk]+max(j,nj));
				}
			}
		}
		/*
		for(int j=siz[u];j>=0;j--){
			for(int k=siz[u]-j;k>=0;k--){
				for(int nj=0;nj<=siz[v];nj++){
				
				for(int nk=0;nj+nk<=siz[i];nk++){
				//	tdp[j][k]=max(tdp[j][k],max(dp[u][j][k-nk]+pr[1][j][nk],pr[0][j][k-nk]+dp[v][j][nk]+j));
					tdp[max(j,nj)][k+nk]=max(tdp[max(j,nj)][k+nk],dp[u][j][k]-j+dp[v][nj][nk]+max(j,nj));
				}}
			}
		}*/
		
		siz[u]+=siz[v];
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				dp[u][j][k]=tdp[j][k];
			}
		}
	}
	int maxn=0;
	for(int i=0;i<=n;i++)maxn=max(maxn,dp[1][i][0]);
	printf("%d\n",maxn);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		did();
	}
}
