#include<bits/stdc++.h>
#define fo(i,a,b)	for(int i=(a);i<=(b);i++)
#define of(i,a,b)	for(int i=(a);i>=(b);i--)
using namespace std;
constexpr int N=8e3+5,M=805;
int n,m,f[N][N],g[N],sz[N],s[N];
mt19937 rnd(time(0));
vector<int> G[N];
inline void ckmx(int &x,int y){
	x=max(x,y);
}
void init(int u){
	s[u]=1;
	for(int v:G[u])
		init(v),s[u]+=s[v];
}
void dfs(int u){
	f[u][0]=0;
	for(int v:G[u]){
		dfs(v);
		fo(i,0,sz[u])	g[i]=f[u][i];
		fo(i,0,sz[u])	fo(j,0,sz[v])  ckmx(f[u][i+j],g[i]+(j==0));
		fo(i,0,sz[u])	fo(j,0,sz[v])  ckmx(f[u][max(i,j)],f[v][j]+j+1+g[i]);
		sz[u]+=sz[v];
	}
	of(i,sz[u],1)	ckmx(f[u][i],f[u][i-1]); 
	sz[u]++;
}
void work(){
	cin>>n>>m;
	fo(i,1,n)	G[i].clear();
	int ans=0;
	init(1);
	fo(i,2,n){
		int p;
		cin>>p;
		G[p].push_back(i);
	}
	fo(_,1,10){
		fo(i,1,n)	sz[i]=0;
		fo(i,0,n) fo(j,0,n)	f[i][j]=-0x3f3f3f3f;
//		fo(i,1,n)	sort(G[i].begin(),G[i].end(),[](int x,int y){
//			return s[x]>s[y];
//		});
		fo(i,1,n)	shuffle(G[i].begin(),G[i].end(),rnd); 
		dfs(1);
		fo(i,0,n)	ans=max(ans,f[1][i]+i+1);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int T;
	cin>>T;
	while(T--)	work();
}
