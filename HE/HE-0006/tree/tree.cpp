#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int N=370;
const int INF=1e9;
int T;
int n,m;
vector<int>G[N];
int fa[N],siz[N];
int f[N][N][N],g[N][N];

void DFS(int u){
	f[u][0][0]=f[u][0][1]=f[u][1][0]=f[u][1][1]=-INF;
	f[u][0][1]=0;
	siz[u]=1;
	for(auto v : G[u]){
		DFS(v);
		for(int i=0;i<=siz[u]+siz[v];i++){
			for(int j=0;j<=siz[u]+siz[v];j++) g[i][j]=-INF;
		}
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[u];j++){
				int x=f[u][i][j];
				if(x<0) continue;
				for(int I=0;I<=siz[v];I++){
					for(int J=0;J<=siz[v];J++){
						int y=f[v][I][J];
						if(y<0) continue;
						g[max(i,I)][j+J]=max(g[max(i,I)][j+J],x+y);
					}
				}
			}
		}
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[u];j++) f[u][i][j]=g[i][j];
		}
	}
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++) g[i][j]=-INF;
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			int x=f[u][i][j];
			if(x<0) continue;
			for(int k=0;k<=j;k++) g[i+k][j-k]=max(g[i+k][j-k],x+i+k);
		}
	}
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++) f[u][i][j]=max(f[u][i][j],g[i][j]);
//	cerr<<"U: "<<u<<" "<<siz[u]<<endl; 
//	for(int i=0;i<=siz[u];i++){
//		for(int j=0;j<=siz[u];j++){
//			cerr<<"I: "<<i<<" "<<j<<" "<<f[u][i][j]<<endl;
//		}
//	}
	return ;
}

void Solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		G[fa[i]].pb(i);
	} 
	DFS(1);
	int ans=0;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++) ans=max(ans,f[1][i][j]);
	}
	cout<<ans<<endl;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) Solve();	
	return 0;
}
