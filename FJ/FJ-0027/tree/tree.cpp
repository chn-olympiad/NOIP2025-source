#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
ll read(){
	ll X = 0,r = 1;
	char ch = getchar();
	while(!isdigit(ch) && ch != '-') ch = getchar();
	if(ch == '-') r = -1,ch = getchar();
	while(isdigit(ch)) X = X*10+ch-'0',ch = getchar();
	return X*r; 
}
const int N = 8100;
const int inf = 1e9;
int n,m,p[N];
int f[N][N],h[N],siz[N];
vector<int> G[N];
void clear(){
	memset(f,0xcf,sizeof(f));
	for(int i=1;i<=n;i++) G[i].clear();
}
int g[N],tmp[N];
void dfs(int x){
	siz[x] = 1;
//	f[x][0] = 0;
//	if(G[x].empty()){
//		f[x][1] = 0;
//		return ;
//	}
	for(int y : G[x]){
		dfs(y);
		siz[x] += siz[y];
		
	}
	h[x] = 1;
	for(int y : G[x]){
		h[x] = max(h[x],h[y]+siz[x]);
	}
}
void dfs1(int x){
	f[x][0] = 0;
	f[x][1] = 1;
	for(int y : G[x]){
		dfs1(y);
		for(int i=0;i<=siz[x];i++) g[i] = -1e9;
//		for(int i=0;i<=siz[y];i++) g[i] = 
		for(int i=0;i<=siz[x]-siz[y];i++){
			for(int j=0;j<=siz[y];j++){
				g[i] = max(g[i],f[x][i]+f[y][j]);
			}
		}
		for(int i=0;i<=siz[x]-siz[y];i++){
			g[i+siz[y]] = max(g[i+siz[y]],f[x][i]+siz[y]);
		}
		for(int i=0;i<=siz[x];i++) f[x][i] = g[i];
	}
//	for(int y : G[x]){
//		for(int i=0;i<=siz[x];i++) g[i] = -inf;
//		g[siz[y]+1] = h[y]+siz[y]+1;
//		int now = siz[y]+1;
//		for(int z : G[x]){
//			if(z == y) continue;
//			for(int i=0;i<=siz[x];i++){
//			} 
//		}
//	}
}
void solve(){
	n = read(); m = read();
	clear();
	for(int i=2;i<=n;i++){
		p[i] = read();
		G[p[i]].push_back(i);
	}
	dfs(1);
	int ans = h[1];
	for(int i=0;i<=n;i++) ans = max(ans,f[1][i]);
	cout << ans << "\n"; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--) solve();
	return 0;
}
