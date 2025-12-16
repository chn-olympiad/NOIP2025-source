#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define MP make_pair
#define rep(i,j,k) for(int i=j;i<=k;i++)
#define per(i,j,k) for(int i=j;i>=k;i--)
#define eb emplace_back
#define ep emplace
#define FIO(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
bool Mbe;

template<typename T>void chkmin(T&x,T y){if(y<x)x=y;}
template<typename T>void chkmax(T&x,T y){if(x<y)x=y;}
//char buf[1<<20],*p1,*p2;
//#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2)?0:*p1++;
int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f^=(c=='-'),c=getchar();
	while(c>='0'&&c<='9')s=s*10+c-'0',c=getchar();
	return f?s:-s;
}

const int N=8005,M=805;
int n,m,f[N][M],g[N],dfn[N],fa[N],h[N][M],sum[N][M],sz[N];
vector<int>e[N];
struct BIT{
	int sum[N];
	void upd(int x,int v){for(;x<=n;x+=x&-x)sum[x]+=v;}
	int qry(int x){int res=0;for(;x;x-=x&-x)res+=sum[x];return res;}
	int find(int l,int r){return qry(r)-qry(l-1);}
}bit[M];
void dfs2(int u,int d){
	for(int v:e[u])dfs2(v,d+1);
	if(d){
//		cout<<dfn[u]<<endl;
		g[u]=bit[d].qry(dfn[u]);
		int tmp=0,v=u;
		while(f[fa[v]][0])tmp+=sum[fa[v]][d]-f[v][d],v=fa[v];
		assert(g[u]==tmp);
//		if(e[u].empty())g[u]=bit[d].qry(dfn[u]);
//		else g[u]=g[e[u][0]]-sum[u][d]+f[e[u][0]][d]+sum[fa[u]][d]-f[u][d];
	}
}
void dfs3(int u,int rt,int d){
	for(int v:e[u])dfs3(v,rt,d+1);
	chkmax(f[rt][d],g[u]+h[u][d]+d*(d+1)/2);
}
void dfs4(int u,int rt,int i,int d,int val){
	chkmax(f[rt][i],val+d*(d+1)/2+(sz[u]-1)*max(i,d));
	for(int v:e[u])dfs4(v,rt,i,d+1,val+sum[u][max(i,d)]-f[v][max(i,d)]);
}
void dfs(int u,int d){
	dfn[u]=++dfn[0],sz[u]=1;
	rep(i,0,m)f[u][i]+=i;
	for(int v:e[u])dfs(v,d+1),sz[u]+=sz[v];
	for(int v:e[u])rep(i,0,m)f[u][i]+=f[v][i];
	for(int v:e[u])rep(i,0,m)sum[u][i]+=f[v][i];
	rep(i,0,m)dfs4(u,u,i,1,0);
//	for(int v:e[u])rep(i,0,m)bit[i].upd(dfn[v],sum[u][i]-f[v][i]),bit[i].upd(dfn[v]+sz[v],f[v][i]-sum[u][i]);
//	for(int v:e[u])rep(i,0,m)chkmax(h[u][i],h[v][i+1]+sum[u][i+1]-f[v][i+1]);
//	rep(i,0,m)h[u][i]+=i+1;
//	dfs2(u,0);
//	dfs3(u,u,0);
//	rep(i,0,m)chkmax(f[u][i],sz[u]*i);
//	rep(i,0,m)printf("f[%d][%d]=%d\n",u,i,f[u][i]);
}
int ff[365][365][365],tmpf[365][365];
void dfs5(int u){
	sz[u]=1;
	ff[u][0][1]=0;
	for(int v:e[u]){
		dfs5(v);
		rep(i,0,sz[u])rep(j,0,sz[u])tmpf[i][j]=ff[u][i][j],ff[u][i][j]=-1e9;
		rep(i,0,sz[u])rep(j,0,sz[u])rep(k,0,sz[v])rep(l,0,sz[v]){
			chkmax(ff[u][max(i,k)][j+l],tmpf[i][j]+ff[v][j][l]);
		}
		sz[u]+=sz[v];
	}
	rep(i,0,sz[u])rep(j,0,sz[u])tmpf[i][j]=ff[u][i][j],ff[u][i][j]=-1e9;
	rep(i,1,sz[u])per(j,sz[u],0)chkmax(ff[u][i][j],tmpf[i-1][j+1]+i+1);
	rep(i,1,sz[u])per(j,sz[u]-1,0)chkmax(ff[u][i][j],ff[u][i-1][j+1]+1);
	rep(i,0,sz[u])rep(j,0,sz[u])chkmax(ff[u][i][j],tmpf[i][j]);
}

bool Med;
signed main(){
	FIO(tree);
	fprintf(stderr,"%.3lfMb\n",(&Mbe-&Med)/1024./1024.);
	for(int T=read();T--;){
		n=read(),m=read(),dfn[0]=0;
		rep(i,0,m)memset(bit[i].sum,0,sizeof bit[i].sum);
		rep(i,1,n)e[i].clear();
		rep(i,2,n)e[fa[i]=read()].eb(i);
		memset(f,0,sizeof f);
		memset(g,0,sizeof g);
		memset(h,0,sizeof h);
		memset(sum,0,sizeof sum);
		memset(tmpf,~0x3f,sizeof tmpf);
		memset(ff,~0x3f,sizeof ff);
//		if(n>360){
			dfs(1,0);
			printf("%d\n",f[1][0]);
//		}else{
//			dfs5(1);
//			int mx=0;
//			rep(i,0,n)chkmax(mx,ff[1][i][0]);
//			printf("%d\n",mx);
//		}
//		printf("%d\n",f[1][0]);
//		return 0;
	}
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
