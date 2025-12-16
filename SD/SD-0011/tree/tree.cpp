#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 lll;
typedef double db;
typedef long double ld;
#define fir first
#define sec second
#define pb push_back
#define ppc __builtin_popcountll
using namespace std;
void rd(){}
template<typename T,typename ...U> void rd(T &x,U &...arg){
	x=0;int f=1,c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-48,c=getchar();
	x*=f;rd(arg...);
}

bool Mbe;

template<typename T> inline bool chkmax(T &x,T y){return x<y&&(x=y,1);}
const int maxn=8005;
const ll infll=1e18;

int N,M,par[maxn];
vector<int> E[maxn];

namespace sub1{
ll f[365][365][365],g[365][365],h[365];
int sz[maxn];
void dfs1(int u){
	sz[u]=1;
	for(int v:E[u]){
		dfs1(v);
	}
	f[u][0][1]=0;
	for(int v:E[u]){
		for(int i=0;i<=sz[u]+sz[v];i++){
			for(int j=0;j<=sz[u]+sz[v];j++){
				g[i][j]=-infll;
			}
		}
		for(int i=0;i<=sz[u]+sz[v];i++) h[i]=-infll;
		for(int i=0;i<=sz[u];i++){//mex u
			for(int y=0;y<=sz[v];y++){
				chkmax(h[y],f[v][i][y]);
			}
			for(int x=0;x<=sz[u];x++){
				for(int y=0;y<=sz[v];y++){
					chkmax(g[i][x+y],f[u][i][x]+h[y]);
				}
			}
		}
		for(int i=0;i<=sz[u]+sz[v];i++) h[i]=-infll;
		for(int j=0;j<=sz[v];j++){//mex v
			for(int x=0;x<=sz[u];x++){
				chkmax(h[x],f[u][j][x]);
			}
			for(int x=0;x<=sz[u];x++){
				for(int y=0;y<=sz[v];y++){
					chkmax(g[j][x+y],f[v][j][y]+h[x]);
				}
			}
		}
		sz[u]+=sz[v];
		for(int i=0;i<=sz[u];i++){
			for(int j=0;j<=sz[u];j++){
				f[u][i][j]=g[i][j];
			}
		}
	}

	for(int i=0;i<=sz[u];i++){
		for(int j=sz[u];j>=0;j--){
			if(i&&j<sz[u]){
				chkmax(f[u][i][j],f[u][i-1][j+1]);
			}
		}
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=0;j<=sz[u];j++){
			f[u][i][j]+=i;
		}
	}
//	cerr<<"f["<<u<<"] =\n";
//	for(int i=0;i<=sz[u];i++){
//		for(int j=0;j<=sz[u];j++){
//			if(f[u][i][j]<0) cerr<<"-inf ";
//			else cerr<<f[u][i][j]<<" ";
//		}
//		cerr<<"\n";
//	}
}
void __main(){
	cerr<<"sub1\n";

	for(int i=1;i<=N;i++){
		for(int j=0;j<=N;j++){
			for(int k=0;k<=N;k++){
				f[i][j][k]=-infll;
			}
		}
	}
	dfs1(1);

	ll ans=0;
	for(int i=0;i<=N;i++){
		chkmax(ans,f[1][i][0]);
	}
	printf("%lld\n",ans);
}
}//namespace sub1

namespace sub2{
void __main(){
	cerr<<"sub2\n";

	printf("%d\n",N+1);
}
}//namespace sub2

void __main(){
	rd(N,M);

	for(int i=1;i<=N;i++){
		E[i].clear();
	}

	for(int i=2;i<=N;i++) rd(par[i]),E[par[i]].pb(i);

	if(N<=360) sub1::__main();
	else if(M==2) sub2::__main();
}

bool Med;

int main(){
	cerr<<(&Mbe-&Med)/1048576.0L<<" MB\n";

//	freopen("tree2.in","r",stdin);
//	freopen("1.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int T;
	rd(T);
	while(T--) __main();
	return 0;
}

