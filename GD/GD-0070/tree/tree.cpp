#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=360,N2=8e3;
int n,m,fa[N2+2],a[N2+2],sz[N2+2];
vector<int> e[N2+2];
ll f[N+2][N+2][N+2],g[N+2][N+2],h[N+2][N+2];
inline void chmax(ll &x,ll y) { (x<y)&&(x=y); }
void dfs(int u) {
	f[u][0][0]=0;
	sz[u]=1;
	for(auto v : e[u]) {
		dfs(v);
		memset(g,0xc0,sizeof(g));
		memcpy(h,f[v],sizeof(h));
		for(int i=1; i<=sz[u]; ++i) for(int j=0; j<=sz[v]; ++j) chmax(h[i][j],h[i-1][j]);
		for(int i=0; i<=sz[u]; ++i)
			for(int j=i; j<=sz[u]; ++j)
				for(int p=0; p<=sz[v]; ++p)
					chmax(g[i][j+p],f[u][i][j]+h[i][p]);
		memcpy(h,f[u],sizeof(h));
		for(int i=1; i<=sz[v]; ++i) for(int j=0; j<=sz[u]; ++j) chmax(h[i][j],h[i-1][j]);
		for(int j=0; j<=sz[u]; ++j)
			for(int k=0; k<=sz[v]; ++k)
				for(int p=k; p<=sz[v]; ++p)
					chmax(g[k][j+p],h[k][j]+f[v][k][p]);
		memcpy(f[u],g,sizeof(g));
		sz[u]+=sz[v];
	}
	for(int i=0; i<=sz[u]; ++i)
		for(int j=i; j<=sz[u]; ++j) {
			if(j<sz[u]) chmax(f[u][i+1][j+1],f[u][i][j]);
			f[u][i][j]+=i;
		}
}
void solve() {
	cin>>n>>m;
	for(int i=2; i<=n; ++i) cin>>fa[i];
	for(int i=2; i<=n; ++i) e[fa[i]].push_back(i);
	if(n<=N) {
		memset(f,0xc0,sizeof(f));
		dfs(1);
		cout<<*max_element(&f[1][0][0],&f[1][n][n]+1)<<'\n';
	} else if(m==2) {
		vector<int> x;
		ll ans=0,mx=0;
		for(auto i : e[1]) if(!e[i].size()) ++ans;
		for(int i=2; i<=n; ++i) if(e[i].size()) ans+=e[i].size()+2,chmax(mx,e[i].size()+1);
		cout<<ans+mx+1<<'\n';
	}
}
void clear() {
	for(int i=1; i<=n; ++i) e[i].clear();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--) solve(),clear();
	return 0;
}