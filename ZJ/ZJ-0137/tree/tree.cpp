#include<bits/stdc++.h>
#define int long long 
#define vi vector<int>
#define pb push_back
using namespace std;
const int inf =0x3f3f3f3f;
inline int rd(){
	int x=0,y=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')y=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*y;
}
const int N=405;
int n,m,t,sz[N],f[N][N][N],g[N][N],h[N][N];
vi e[N];
void dfs(int u){
	f[u][0][1]=0;sz[u]=1;
	for(auto v:e[u]){
		dfs(v);
		memset(g,-inf,sizeof g);
		memset(h,-inf,sizeof h);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)g[i][j]=max((i?g[i-1][j]:-inf),f[v][i][j]);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)h[i][j+k]=max(h[i][j+k],f[u][i][j]+g[i][k]);
		memset(g,-inf,sizeof g);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)g[i][j]=max((i?g[i-1][j]:-inf),f[u][i][j]);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)h[i][j+k]=max(h[i][j+k],f[v][i][j]+g[i][k]);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)f[u][i][j]=h[i][j];
	}
	for(int i=n;~i;i--)
		for(int j=n;~j;j--){
			int tp=f[u][i][j];
			// if(tp>0)cout<<u<<' '<<i<<' '<<j<<' '<<tp<<'\n';
			for(int k=0;k<=j&&i+k<=n;k++)f[u][i+k][j-k]=max(f[u][i+k][j-k],tp+i+k);
		}
	// for(int i=0;i<=n;i++){
	// 	for(int j=0;j<=n;j++){
	// 		if(f[u][i][j]>0)cout<<u<<' '<<i<<' '<<j<<' '<<f[u][i][j]<<'\n';
	// 	}
	// }
}
void sol(){
	n=rd();m=rd();
	memset(f,-0x3f,sizeof f);
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++)e[rd()].pb(i);
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++)
		for(int j=0;j<=n;j++)ans=max(ans,f[1][i][j]);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(t=rd();t--;)sol();
	return 0;
}