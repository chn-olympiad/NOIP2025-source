#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
const int N=370;
int T,n,m,p[N],dp[N][N][N],pre1[N][N],pre2[N][N],idx,head[N],to[N],nxt[N],i,j,k,siz[N],finans;
void add(int x,int v){
	to[++idx]=v,nxt[idx]=head[x],head[x]=idx;
}
void dfs(int u){
	int v,i,j,k,h;
	siz[u]=1,dp[u][0][1]=0;
	for(i=head[u];i;i=nxt[i]){
		v=to[i];
		dfs(v);
		memset(pre1,-1,sizeof(pre1));
		memset(pre2,-1,sizeof(pre2));
		for(j=0;j<=siz[u]+siz[v];++j){
			for(k=0;k<=siz[u];++k){
				pre1[j][k]=dp[u][j][k];
				if(j!=0) pre1[j][k]=max(pre1[j][k],pre1[j-1][k]);
			}
		}
		for(j=0;j<=siz[u]+siz[v];++j){
			for(k=0;k<=siz[v];++k){
				pre2[j][k]=dp[v][j][k];
				if(j!=0) pre2[j][k]=max(pre2[j][k],pre2[j-1][k]);
			}
		}
		for(j=0;j<=siz[u]+siz[v];++j){
			for(k=siz[u];k>=0;--k){
				for(h=siz[v];h>=0;--h){
					if(dp[u][j][k]!=-1&&pre2[j][h]!=-1) dp[u][j][k+h]=max(dp[u][j][k+h],dp[u][j][k]+pre2[j][h]);
					if(pre1[j][k]!=-1&&dp[v][j][h]!=-1) dp[u][j][k+h]=max(dp[u][j][k+h],pre1[j][k]+dp[v][j][h]);
				}
			}
		}
		siz[u]+=siz[v];
	}
	for(j=0;j<siz[u];++j){
		for(k=1;k<=siz[u];++k){
			if(dp[u][j][k]==-1) continue;
			dp[u][j+1][k-1]=max(dp[u][j+1][k-1],dp[u][j][k]);
		}
	}
	for(j=1;j<=siz[u];++j){
		for(k=0;k<=siz[u];++k){
			if(dp[u][j][k]!=-1) dp[u][j][k]+=j;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof(head));
		memset(dp,-1,sizeof(dp));
		idx=0,finans=-1;
		for(i=2;i<=n;++i){
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		dfs(1);
		for(j=0;j<=n;++j){
			for(k=0;k<=n;++k){
				//cout<<j<<' '<<k<<' '<<dp[1][j][k]<<"\n";
				finans=max(finans,dp[1][j][k]);
			}
		}
		cout<<finans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
