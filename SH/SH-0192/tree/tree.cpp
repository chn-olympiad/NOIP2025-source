#include<iostream>
#include<vector>
#define int long long
using namespace std;
const int N=8005;
int n,p[N],sz[N],m,t,f[N][N],ans[N];
vector<int>T[N];
void dfs(int u){
	sz[u]+=1;
	int g[N];f[u][0]=1;
	for(int i=0;i<=n;i++) g[i]=0;
	for(auto v:T[u]){
		dfs(v);
		sz[u]+=sz[v];
		for(int i=sz[u]-1;i>=sz[v]-1;i--){
			g[i]=max(g[i],f[u][i-sz[v]]);
		}
		for(int i=sz[u];i>=sz[v];i--){
//			cout<<u<<" "<<v<<" "<<i<<" "<<f[u][i-1]<<endl;
//			cout<<1<<endl;
			f[u][i-1]=max(f[u][i-1],f[u][i-1]+ans[v]);
//			cout<<u<<" "<<i<<" "<<f[u][i-1]<<endl;
		}
	}
//	cout<<endl;
	if(sz[u]==1) ans[u]=f[u][0]=1;
	else
		for(int i=0;i<sz[u];i++){
//			cout<<i<<" "<<g[i]<<endl;
			if(g[i]) f[u][i]=max(f[u][i],g[i]);
//			if(f[u][i]+i+1>ans[u]) cout<<i<<endl;
			ans[u]=max(ans[u],f[u][i]+i+1);	
		}
//	cout<<endl<<u<<" "<<ans[u]<<endl<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t-->0){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			sz[i]=0;ans[i]=0;
			T[i].clear();
			for(int j=0;j<=n;j++) f[i][j]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			T[p[i]].push_back(i);
		}
		dfs(1);
		cout<<ans[1]<<endl;
	}
}
