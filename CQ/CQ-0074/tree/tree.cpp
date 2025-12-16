#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll inf=1e16;
const int Maxn=363;
int T;
int n,m;
int fa[Maxn];

ll f[Maxn][Maxn][Maxn],g[Maxn][Maxn];
int sz[Maxn];
vector<int>e[Maxn];
// u 节点，当前 mex=i，有 k 个节点还未填的最大值 

void dfs(int u,int ft){
	sz[u]=1;
	f[u][0][1]=0;
	for(auto v:e[u]){
		if(v==ft) continue;
		dfs(v,u);
		for(int i=0;i<=sz[v]+1;i++){
			for(int ii=0;ii<=sz[u]+1;ii++){
				// mex
				for(int j=0;j<=sz[v];j++){
					for(int jj=0;jj<=sz[u];jj++){
						// 空位 
						g[max(i,ii)][j+jj]=max(g[max(i,ii)][j+jj],
						f[u][ii][jj]+f[v][i][j]+max(i,ii)-ii);
//						if(u==1 and max(i,ii)==3 and j+jj==0){
//							cout<<"fir "<<u<<" "<<ii<<" "<<jj<<" "<<f[u][ii][jj]<<"\n";
//							cout<<"sec "<<v<<" "<<i<<" "<<j<<" "<<f[v][i][j]<<"\n";
//						}
					}
				}
			}
		}		
		sz[u]+=sz[v];
		for(int j=0;j<=sz[u]+1;j++)
			for(int k=0;k<=sz[u];k++)
				f[u][j][k]=g[j][k],g[j][k]=-inf;
	}
//	cout<<"right "<<u<<"\n";
	
	for(int k=sz[u];~k;k--){
		for(int j=0;j<=n;j++){
			f[u][j+1][k]=max(f[u][j+1][k],f[u][j][k+1]+1);
		}
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		
		for(int i=1;i<=n;i++)
			sz[i]=0,e[i].resize(0);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			e[fa[i]].emplace_back(i);
		}
		
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n+1;j++)
				for(int k=0;k<=n+1;k++)
					f[i][j][k]=-inf,g[j][k]=-inf;
		
		dfs(1,0);
		ll ans=-inf;
//		for(int i=0;i<=n+1;i++) //ans=max(ans,f[1][i][0]); 
//			for(int j=0;j<=n;j++)
//				cout<<i<<" "<<j<<" "<<f[1][i][j]<<"\n";
	
//		for(int i=1;i<=n;i++)
//			for(int j=0;j<=n+1;j++)
//				for(int k=0;k<=n;k++)
//					if(f[i][j][k]>=0) cout<<i<<" "<<j<<" "<<k<<" "<<f[i][j][k]<<"\n";

		for(int i=0;i<=n+1;i++) ans=max(ans,f[1][i][0]);

		printf("%lld\n",ans);
		
	}

	return 0;
}
/*
48 pts

O(n^3)。 

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
