#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=8005,MR=805;
bool Mbe;
int n,m;
vector<int> son[MAXN]; 
inline void chkmax(int &x,int y){if(x<y)x=y;}
namespace bf1{
const int MAXN=365;
int f[MAXN][MAXN][MAXN],d[MAXN];
// maxx, current value 
void dfs(int u){
	for(int v:son[u]) d[v]=d[u]+1,dfs(v);
	for(int i=0;i<=d[u];i++) for(int j=0;j<=i;j++){
		int g0=0,g1=0;
		for(int v:son[u]) g1=max(g1+f[v][i][1],g0+f[v][max(i,j+1)][j+1]),g0+=f[v][i][1];
		f[u][i][j]=g1+i;
	}
}
void main(){
	memset(f,0,sizeof(f));
	d[1]=1;dfs(1);
	cout<<f[1][1][1]<<'\n';
}
}
namespace bf2{
const int MAXN=8005;
int f[MAXN][55][55],d[MAXN];
// maxx, current value 
void dfs(int u){
	for(int v:son[u]) d[v]=d[u]+1,dfs(v);
	for(int i=0;i<=d[u];i++) for(int j=0;j<=i;j++){
		int g0=0,g1=0;
		for(int v:son[u]) g1=max(g1+f[v][i][1],g0+f[v][max(i,j+1)][j+1]),g0+=f[v][i][1];
		f[u][i][j]=g1+i;
	}
}
void main(){
	memset(f,0,sizeof(f));
	d[1]=1;dfs(1);
	cout<<f[1][1][1]<<'\n';
}
}
bool Med;
void solve(){
	cin>>n>>m;
	for(int i=0;i<=n;i++) son[i].clear();
	for(int i=2,f;i<=n;i++) cin>>f,son[f].push_back(i);
	if(n<=360) bf1::main();
	else bf2::main();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
//	cerr<<"Memory: "<<(&Mbe-&Med)*1.0/1024/1024<<'\n';
	int T;cin>>T;
	while(T--) solve();
}

