/*

11:26
现在至少有40分。
还剩一个半小时，不妨看一下t4 

*/
#include<bits/stdc++.h>
//#define int long long
#define maxm 8005
#define maxn 365
#define msk cerr
#define mod 1000000007
#define inf 0x3f3f3f3f
using namespace std;
namespace Sasuke{
	int cas,T,n,m,ans;
	int a[maxm],fa[maxm];
	vector<int>e[maxm],f[maxn][maxn];
	int sz[maxm],g[maxm];
	void Dfs1(int x){
		sz[x]=1;
		for(int y:e[x])Dfs1(y),sz[x]+=sz[y];
		for(int i=0;i<=sz[x]+2;i++)vector<int>().swap(f[x][i]),f[x][i].resize(sz[x]+3);
	}
	int tmp[maxn][maxn];
	void Dfs(int u){
		for(int i=0;i<=sz[u]+1;i++)for(int j=0;j<=sz[u]+1;j++)f[u][i][j]=-inf;
		sz[u]=1;f[u][0][0]=0;
		for(int v:e[u]){
			Dfs(v);
			for(int i=sz[u];i>=0;i--)for(int x=sz[u];x>=0;x--)tmp[i][x]=f[u][i][x],f[u][i][x]=-inf;
			for(int i=sz[u];i>=0;i--){
				for(int j=sz[v];j>=0;j--){
					for(int x=sz[u];x>=0;x--){
						for(int y=sz[v];y>=0;y--){
							f[u][max(i,j)][x+y]=max(f[u][max(i,j)][x+y],tmp[i][x]+f[v][j][y]);
						}
					}
				}
			}
			sz[u]+=sz[v];
		}
		for(int i=sz[u]+1;i>=0;i--)for(int x=sz[u]+1;x>=0;x--)tmp[i][x]=-inf;
		for(int i=sz[u];i>=0;i--)for(int x=sz[u];x>=0;x--){
			tmp[i][x+1]=f[u][i][x];
			f[u][i][x]=-inf;
		}
		for(int i=0;i<=sz[u];i++){
			for(int x=0;x<=sz[u];x++){
				for(int j=0;j<=x;j++){
					if(i+j<=sz[u]&&x-j>=0)
						f[u][i+j][x-j]=max(f[u][i+j][x-j],tmp[i][x]+i+j);
				}
			}
		}
//		msk<<u<<"================\n";
//		for(int i=0;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)
//			if(f[u][i][j]>=0)msk<<i<<" "<<j<<":"<<f[u][i][j]<<"\n";
	}
	signed main(){
		ios::sync_with_stdio(0);
		cin.tie(0);cout.tie(0);
		cin>>T;
		while(T--){
			cin>>n>>m;ans=0;
			for(int i=1;i<=n;i++)e[i].clear();
			for(int i=2;i<=n;i++)cin>>fa[i],e[fa[i]].push_back(i);
			Dfs1(1);Dfs(1);
			for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)ans=max(ans,f[1][i][j]); 
			cout<<ans<<"\n";
		}
		return 0; 
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	Sasuke::main(); 
	return 0; 
}
