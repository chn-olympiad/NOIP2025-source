#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8009;
int n,m,sz[N],fa[N];
vector<int> to[N];
vector<vector<int> > f[N];
// f u mex cnt
void chkmx(int &x,int y){
	if(x<y) x=y;
}
void dfs(int u){
	sz[u]=1;
	f[u][0][1]=0;
	f[u][1][0]=0;
	for(int v:to[u]){
		dfs(v);
		for(int i=sz[u];i>=0;i--)
			for(int mu=0;mu<=sz[u]-i;mu++)
				for(int j=0;j<=sz[v];j++)
					for(int mv=0;mv<=sz[v]-j;mv++)
						chkmx(f[u][max(mu,mv)][i+j],f[u][mu][i]+f[v][mv][j]);
		sz[u]+=sz[v];
	}
	for(int i=sz[u];i;i--)
		for(int mu=0;mu<sz[u]-i;mu++)
			chkmx(f[u][mu+1][i-1],f[u][mu][i]);

	for(int i=sz[u];i>=0;i--)
		for(int mu=0;mu<=sz[u]-i;mu++)
			f[u][mu][i]+=mu;

	return;
}
void clr(){
	for(int i=1;i<=n;i++){
		f[i].clear();
		to[i].clear();
	}
	memset(sz,0,sizeof(sz));
	return;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		to[fa[i]].push_back(i);
	}
	for(int u=n;u>=1;u--){
		sz[u]++;
		f[u].resize(sz[u]+2);// 0~sz[u]
		for(int i=0;i<=sz[u];i++)
			f[u][i].resize(sz[u]-i+2);// 0~sz[u]-i
		for(int i=0;i<f[u].size();i++)
			for(int j=0;j<f[u][i].size();j++)
				f[u][i][j]=0;
		sz[fa[u]]+=sz[u];
	}
	int ans=0;
	if(m==2){
		ans=n; int mx=0;
		for(int i=2;i<=n;i++){
			if(fa[i]==1&&sz[i]!=1)
				ans++;
			if(fa[i]==1) mx=max(mx,sz[i]);
		}
		ans+=mx;
	}
	else{
		dfs(1);
		for(int i=0;i<f[1].size();i++)
			for(int j=0;j<f[1][i].size();j++)
				chkmx(ans,f[1][i][j]);
	}
	
	cout<<ans<<'\n';
	clr();
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	int T; cin>>T;
	while(T--) solve();
	return 0;
}
