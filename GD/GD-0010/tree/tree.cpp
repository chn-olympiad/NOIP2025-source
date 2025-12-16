#include <bits/stdc++.h>
using namespace std;
namespace lch{
const int N=366;
inline void chkmax(int &x,int y){ x=max(x,y); }
int n;
int fa[N],siz[N];
vector<int> g[N];
int f[N][N][N];
void dfs(int u){
//	printf("dfs %d\n",u);
	siz[u]=1;
	for(int v:g[u]) dfs(v);
	static int tmp[N][N];
	memset(tmp,0xc0,sizeof(tmp));
	tmp[0][1]=0;
	for(int v:g[u]){
		auto fv=f[v];
		static int ntm[N][N];
		static int sa[N][N],sb[N][N];
		memset(ntm,0xc0,sizeof(ntm));
		for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) sa[i][j]=max(tmp[i][j],(i?sa[i-1][j]:(int)-1e9));
		for(int i=0;i<=siz[v];i++) for(int j=0;j<=siz[v];j++) sb[i][j]=max(fv[i][j],(i?sb[i-1][j]:(int)-1e9));
//		for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) for(int k=0;k<=siz[v];k++) for(int l=0;l<=siz[v];l++){
//			chkmax(ntm[max(i,k)][j+l],tmp[i][j]+fv[k][l]);
//		}
		for(int i=0;i<=siz[v];i++){
			for(int j=0;j<=siz[u];j++){
				for(int l=0;l<=siz[v];l++){
					chkmax(ntm[i][j+l],sa[min(siz[u],i)][j]+fv[i][l]);
				}
			}
		}
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[u];j++){
				for(int l=0;l<=siz[v];l++){
					chkmax(ntm[i][j+l],tmp[i][j]+sb[min(siz[v],i)][l]);
				}
			}
		}
//		for(int i=0;i<=siz[u];i++){
//			for(int j=0;j<=siz[u];j++){
//				for(int l=0;l<=siz[v];l++){
//					chkmax(ntm[i][j+l],sa[i][j]+fv[i][l]);
//				}
//			}
//		}
		siz[u]+=siz[v];
		memcpy(tmp,ntm,sizeof(tmp));
	}
	auto fu=f[u];
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			if(j) chkmax(tmp[i+1][j-1],tmp[i][j]);
			fu[i][j]=tmp[i][j]+i;
//			if(fu[i][j]>0){
//				printf("f %d %d %d = %d\n",u,i,j,f[u][i][j]);
//			}
		}
	}
}
void solve(){
	scanf("%d%*d",&n);
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		g[fa[i]].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,f[1][i][0]);
	}
	printf("%d\n",ans);
}
int main(){
	#ifndef LCH
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
	#endif
	int tc;
	scanf("%d",&tc);
	while(tc--){
		solve();
	}
	return 0;
}

} int main(){ return lch::main(); }

