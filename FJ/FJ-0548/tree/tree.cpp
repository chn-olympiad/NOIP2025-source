#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define ll long long
#define eb emplace_back
const int N = 4005;
int f[N][N],sz[N],fa[N];
vector<int>e[N];
int n,m,ans = 0,val;
int b[N];
inline void dfs2(int u){
	for(int v : e[u]){
		dfs2(v);
		for(int i=0;i<=n;i++) f[u][i] |= f[v][i];
	}
	f[u][b[u]] = 1;
	int op = 0;
	for(int i=0;i<=n;i++) if(!f[u][i]) {op = i;break;}
	ans += op;
}
inline void get(){
	ans = 0; 
	for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) f[i][j] = 0;
	dfs2(1); val = max(val ,ans);
}
inline void dfs(int u){
	if(u == n+1) return get(), void();
	for(int i=0;i<=n;i++) {
		b[u] = i;
		dfs(u+1);
	}
}
inline void solve(){
	cin >> n >> m; memset(f,0,sizeof(f)); val = 0;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		cin >> fa[i]; e[fa[i]].eb(i);
	} 
	dfs(1);	
	cout << val << '\n';
}
signed main(){
	FILE("tree");
	cin.tie(nullptr) -> sync_with_stdio(false);
	int T; cin >> T;
	while(T--) solve();
	return 0;
}

