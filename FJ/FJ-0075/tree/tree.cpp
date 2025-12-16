#include<bits/stdc++.h>
#define LL long long
#define Un unsigned
#define For1(i,a,b) for(i=(a);i<=(b);++i)
#define For2(i,a,b) for(i=(a);i<(b);++i)
#define FoR1(i,a,b) for(i=(a);i>=(b);--i)
#define FoR2(i,a,b) for(i=(a);i>(b);--i)
#define pii std::pair<int,int>
#define mkp std::make_pair
#define fir first
#define sec second
#define il inline
#define pb emplace_back
#define dbg(x...) (fprintf(stderr,x),fflush(stderr))
#define FI using std::cin;std::ios::sync_with_stdio(0),cin.tie(0)
template<class T1>
il void cmin(T1 &x,T1 y){if(x>y)x=y;}
template<class T1>
il void cmax(T1 &x,T1 y){if(x<y)x=y;}
const int N=8111,inf=-0xc0c0c0c0;
std::vector<int>e[N];
int fa[N],n,m,T;
namespace Sbtk5{
const int N=125;
int f[N][N][N],g[N][N][N],g_[N][N][N],fm[N][N],gm[N][N],sz[N];
void dfs1(int x){
	sz[x]=0;
	if(!e[x].size()){
		f[x][1][0]=1;
		f[x][0][1]=0;
		sz[x]=1;
		return;
	}
	for(auto v:e[x])dfs1(v);
	int i,j,l;
	g[x][0][0]=0;
	for(auto v:e[x]){
		memset(fm[v],0xc0,sz[v]+1<<2);
		For1(i,0,sz[v])For1(j,0,sz[v])cmax(fm[v][j],f[v][i][j]);
		memset(gm[v],0xc0,sz[x]+1<<2);
		For1(i,0,sz[x])For1(j,0,sz[x])cmax(gm[v][j],g[x][i][j]);
		//dbg("%d %d|%d %d\n",x,v,sz[v],sz[x]);
		For1(i,0,sz[x]+sz[v]){
			memset(g_[x][i],0xc0,sz[v]+sz[x]+1<<2);
			For1(j,0,sz[v])For1(l,0,sz[x]){
				//dbg("%d %d %d %d|max(%d,%d)\n",x,v,i,j+l,gm[v][l]+f[v][i][j],g[x][i][l]+fm[v][j]);
				cmax(g_[x][i][j+l],gm[v][l]+f[v][i][j]);
				cmax(g_[x][i][j+l],g[x][i][l]+fm[v][j]);
			}
		}
		std::swap(g[x],g_[x]);
		sz[x]+=sz[v];
	}
	For1(i,0,sz[x])For1(j,0,sz[x]){
		//dbg("g%d %d %d|%d \n",x,i,j,g[x][i][j]);
		cmax(f[x][i][j+1],g[x][i][j]+i);
		cmax(f[x][i+j+1][0],g[x][i][j]+i+j+1);
	}
	++sz[x];
	//For1(i,0,sz[x])For1(j,0,sz[x])dbg("%d %d %d|%d \n",x,i,j,f[x][i][j]);
}
void main(){
	memset(f,0xc0,sizeof(f));
	memset(g,0xc0,sizeof(g));
	memset(g_,0xc0,sizeof(g_));
	memset(fm,0xc0,sizeof(fm));
	memset(gm,0xc0,sizeof(gm));
	dfs1(1);
	int ans=-inf,i;
	For1(i,0,n)cmax(ans,f[1][i][0]);
	printf("%d\n",ans);
}
}
signed main(){FI;int i;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		For1(i,1,n)e[i].clear();
		For1(i,2,n)cin>>fa[i],e[fa[i]].pb(i);
		if(n<=120){
			Sbtk5::main();
			continue;
		}
	}
	//dbg("-inf=%d\n",-inf);
	return 0;
}