#include<bits/stdc++.h>
using namespace std;
const int N=365,inf=0x3f3f3f3f;
int T,n,m,p,head[N],tot,f[N][N][N],g[N][N],sz[N];
struct Edge{int nxt,ver;}e[N];
inline void add(int u,int v){e[++tot]={head[u],v},head[u]=tot;}
inline void upd(int &x,int y){if(y>x)x=y;}
void dfs(int x){
	sz[x]=1,f[x][0][1]=0;
	for(int i=head[x];i;i=e[i].nxt){
		dfs(e[i].ver);int nws=sz[x]+sz[e[i].ver];
		for(int a=0;a<=nws;a++)for(int b=0;a+b<=nws;b++)g[a][b]=-inf;
		for(int a=0;a<=sz[x];a++)for(int b=0;a+b<=sz[x];b++)
			for(int c=0;c<=sz[e[i].ver];c++)for(int d=0;c+d<=sz[e[i].ver];d++){
				upd(g[max(a,c)][b+d],f[x][a][b]+f[e[i].ver][c][d]);
			}
		sz[x]=nws;
		for(int a=0;a<=nws;a++)for(int b=0;a+b<=nws;b++)f[x][a][b]=g[a][b];
	}
	for(int i=0;i<sz[x];i++)for(int j=1;i+j<=sz[x];j++)
		upd(f[x][i+1][j-1],f[x][i][j]);
	for(int i=0;i<=sz[x];i++)for(int j=0;i+j<=sz[x];j++)f[x][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m,memset(head,0,sizeof(head)),tot=0;
		memset(f,0xcf,sizeof(f));
		for(int i=2;i<=n;i++)	cin>>p,add(p,i);
		dfs(1);int ans=-inf;
		for(int i=0;i<=n;i++)for(int j=0;i+j<=n;j++)upd(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}
	return 0;
}
