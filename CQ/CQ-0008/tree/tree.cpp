#include<bits/stdc++.h>
using namespace std;
namespace zzy{
	const int maxn=360+10;
	const int INF=0x3f3f3f3f;
	int T,n,lim,ans;
	int fa[maxn],sz[maxn];
	vector<int>g[maxn];
	int f[maxn][maxn][maxn],pre[maxn][maxn][maxn],tmp[maxn][maxn];
	void dfs(int u){
		sz[u]=0;
		f[u][0][0]=0;
		for(int v:g[u]){
			dfs(v);
			for(int j=0;j<=sz[u];j++){
				for(int k=0;k<=sz[v];k++){
					for(int x=0;x<=n;x++){
						tmp[j+k][x]=max(tmp[j+k][x],max(f[u][j][x]+pre[v][k][x],pre[u][j][x]+f[v][k][x]));
					}
				}
			}
			sz[u]+=sz[v];
			for(int j=0;j<=sz[u];j++){
				for(int x=0;x<=n;x++){
					f[u][j][x]=tmp[j][x];tmp[j][x]=-INF;	
					pre[u][j][x]=max(x?pre[u][j][x-1]:0,f[u][j][x]);
				}
			}
		}
		sz[u]++;
		for(int j=sz[u];j>=1;j--){
			for(int x=0;x<=n;x++)f[u][j][x]=f[u][j-1][x]+x;
		}
		for(int x=0;x<=n;x++){
			f[u][0][x]=-INF;
			for(int j=1;j<=x;j++)if(x-j>=0)f[u][0][x]=max(f[u][0][x],f[u][j][x-j]+j);
		}
		for(int j=0;j<=sz[u];j++){
			for(int x=0;x<=n;x++)pre[u][j][x]=max(x?pre[u][j][x-1]:0,f[u][j][x]);
		}
	}
	void clear(){
		for(int i=1;i<=n;i++)g[i].clear();
		memset(f,-0x3f,sizeof(f));memset(pre,0,sizeof(pre));
		memset(tmp,-0x3f,sizeof(tmp));
	}
	int main(){
		cin>>T;
		while(T--){
			clear();
			cin>>n>>lim;
			for(int i=2;i<=n;i++)cin>>fa[i],g[fa[i]].push_back(i);
			dfs(1);
			ans=0;
			for(int i=0;i<=n;i++)ans=max(ans,f[1][0][i]);
			cout<<ans<<'\n';
		}

		return 0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	zzy::main();
	return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/
