#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sc second
#define pb push_back
#define pii pair<int,int>
#define pdd pair<double,double>
#define ull unsigned long long
#define i128 __int128
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
const int maxn=18+10,maxs=(1<<18)+10;
int n,m,mex[maxs],sz[maxn],f[maxn][maxs],tmp[maxs];
vector<int> g[maxn];
void dfs(int u,int fa){
	sz[u]=1;
	for(int i=0;i<(1<<n);i++) f[u][i]=-1e9;
	for(int i=0;i<n;i++) f[u][1<<i]=0;
	for(int v:g[u]){
		if(v==fa) continue;
		dfs(v,u);
		for(int i=0;i<(1<<n);i++) tmp[i]=f[u][i];
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<(1<<n);j++) tmp[i|j]=max(tmp[i|j],f[u][i]+f[v][j]);
		}
		sz[u]+=sz[v];
		for(int i=0;i<(1<<n);i++) f[u][i]=tmp[i];
		//for(int i=0;i<(1<<n);i++) (f[u][i]>=0?cout<<f[u][i]<<" ":cout<<"- ");
		//cout<<endl;
	}
	for(int i=0;i<(1<<n);i++) if(f[u][i]>=0) f[u][i]+=mex[i];
	//cout<<u<<" "<<sz[u]<<":"<<endl;
	//for(int i=0;i<(1<<n);i++) (f[u][i]>=0?cout<<f[u][i]<<" ":cout<<"- ");
	//cout<<endl;
}
void pre(){
	for(int i=0;i<(1<<18);i++){
		while((i>>mex[i])&1) mex[i]++;
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2,x;i<=n;i++) cin>>x,g[i].pb(x),g[x].pb(i);
	dfs(1,1);
	int res=0;
	for(int i=0;i<(1<<n);i++) res=max(res,f[1][i]);
	cout<<res<<endl;
	for(int i=1;i<=n;i++) g[i].clear();
}
int main(){
	FileIO("tree");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	cin>>t,pre();
	while(t--) solve();
	return 0;
}
