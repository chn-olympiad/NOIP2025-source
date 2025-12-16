#include<bits/stdc++.h>
using namespace std;
mt19937 rd(time(0));
const int N=8005;
int n,m,sz[N],g[405][405];
int head[N],cnt;struct node{int to,nxt;}e[N<<1];
void add(int u,int v){e[++cnt]={v,head[u]},head[u]=cnt;} 
vector<vector<int>> f[405];
void dfs(int u){sz[u]=1;
	for(int i=head[u],v;i;i=e[i].nxt)dfs(v=e[i].to),sz[u]+=sz[v];
	f[u].resize(sz[u]+1);
	for(int i=0;i<=sz[u];i++){f[u][i].resize(sz[u]+1);
		for(int j=0;j<=sz[u];j++)f[u][i][j]=-N*N;
	}
	sz[u]=1,f[u][1][0]=0;
	for(int i=head[u],v;i;i=e[i].nxt){v=e[i].to;
		for(int x=0;x<=sz[u]+sz[v];x++)for(int y=0;y<=sz[u]+sz[v];y++)g[x][y]=-N*N;
		for(int x=0;x<=sz[u];x++)for(int y=0;y<=sz[v];y++){
			for(int z=0,mx1=-N*N,mx2=-N*N;z<=max(sz[u],sz[v]);z++){
				if(z<=sz[u])mx1=max(mx1,f[u][x][z]);
				if(z<=sz[v])mx2=max(mx2,f[v][y][z]);
				if(z<=sz[u])g[x+y][z]=max(g[x+y][z],f[u][x][z]+mx2);
				if(z<=sz[v])g[x+y][z]=max(g[x+y][z],f[v][y][z]+mx1);
			}
		}
		sz[u]+=sz[v]; 
		for(int x=0;x<=sz[u];x++)for(int y=0;y<=sz[u];y++)f[u][x][y]=g[x][y];
	}
	for(int i=sz[u];i>=1;i--){
		for(int j=0;j<sz[u];j++)if(f[u][i][j]>=0)f[u][i-1][j+1]=max(f[u][i-1][j+1],f[u][i][j]);
	}
	for(int i=0;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)if(f[u][i][j]>=0)f[u][i][j]+=j;
} 
namespace sub2{
	int ans=0,mx[N];
	void dfs(int u){
		sz[u]=1,mx[u]=0;
		for(int i=head[u],v;i;i=e[i].nxt)dfs(v=e[i].to),sz[u]+=sz[v],mx[u]=max(mx[u],mx[v]);
		mx[u]++,ans+=mx[u];
	}
	void main(){ans=0,dfs(1),printf("%d\n",ans);}
}
void solve(){cnt=0;
	for(int i=1;i<=n;i++)head[i]=0;
	scanf("%d%d",&n,&m);
	for(int i=2,x;i<=n;i++)scanf("%d",&x),add(x,i);
	if(m==2){
		int ans=0,mx=0,tot=0;
		for(int i=head[1],u;i;i=e[i].nxt){
			u=e[i].to;
			int cnt=1;
			for(int j=head[u];j;j=e[j].nxt)cnt++;
			ans+=cnt+(cnt>1),mx=max(mx,cnt+1);
		}
		printf("%d\n",ans+mx);
		return ; 
	}else if(n<=360){
		for(int i=1;i<=n;i++)f[i].clear();
		dfs(1); 
		int mx=0;
		for(int i=0;i<=n;i++)mx=max(mx,f[1][0][i]);//cout<<f[1][0][i]<<" ";puts("");
		printf("%d\n",mx);
	}else sub2::main();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}

