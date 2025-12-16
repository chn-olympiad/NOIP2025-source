#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 365;
struct E{
	int v,nt;
}e[N];
int T,sz[N],n,m,hd[N],ect = 2;
ll f[N][N][N],ga[N][N],gb[N][N];
void add(int u,int v){
	e[ect] = E{v,hd[u]};
	hd[u] = ect++;
}
void calcg(int p,ll g[N][N],int s){
	for(int i = 0;i<=s;i++)
		g[0][i] = f[p][0][i];
	for(int i = 1;i<=s;i++)
		for(int j = 0;j<=s;j++)
			g[i][j] = max(f[p][i][j],g[i-1][j]);
}
inline void tmx(ll& x,const ll v){
	if(x<v)x = v;
}
void dfs(int p){
	sz[p] = 1;
	f[p][0][1] = f[p][0][0] = 0;
	int mx = 1;
	for(int i = hd[p],v;i;i = e[i].nt){
		v = e[i].v;
		dfs(v);
		mx+=sz[v];
		calcg(p,ga,mx);
		calcg(v,gb,mx);
		for(int x = 0;x<=mx;x++){
			for(int j = sz[p];j>=0;j--){
				for(int k = sz[v];k;k--){
					tmx(f[p][x][j+k],max(f[p][x][j]+gb[x][k],f[v][x][k]+ga[x][j]));
				}
				f[p][x][j] = max(f[p][x][j]+gb[x][0],f[v][x][0]+ga[x][j]);
			}
		}
		sz[p] = mx;
	}
	for(int i = 0;i<sz[p];i++)
		for(int j = 1;j<=sz[p];j++)
			tmx(f[p][i+1][j-1],f[p][i][j]);
	for(int i = 0;i<=sz[p];i++)
		for(int j = 0;j<=sz[p];j++)
			f[p][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(hd,0,sizeof(hd));
		ect = 2;
		scanf("%d%d",&n,&m);
		for(int i = 2,p;i<=n;i++){
			scanf("%d",&p);
			add(p,i);
		}
		for(int i = 1;i<=n;i++)
			for(int j = 0;j<=n;j++)
				for(int k = 0,ke = n-j;k<=ke;k++)
					f[i][j][k] = -1<<30;
		dfs(1);
		ll ans = 0;
		for(int i = 0;i<=n;i++)
			tmx(ans,f[1][i][0]);
		printf("%lld\n",ans);
	}
	return 0;
}

