#include<bits/stdc++.h>
using namespace std;
int n,m;
void upd(int &x,int y){
	x=max(x,y);
}
namespace sub1{
	const int N=365;
	int f[N][N][N],s[N][N][N],g[N][N];
	vector<int> e[N];
	int sz[N];
	void cl(){
		for(int i=0;i<n+5;i++){
			e[i].clear();
		}
		memset(f,0,sizeof(f));
		memset(s,0,sizeof(s));
		memset(g,0,sizeof(g));
		memset(sz,0,sizeof(sz));
	}
	void rep(int u,int n){
		memcpy(s[u],f[u],sizeof(f[u]));
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				upd(s[u][i][j],s[u][i-1][j]);
			}
		}
	}
	void dfs0(int u){
		sz[u]=1;
		for(int v:e[u]){
			dfs0(v);
			sz[u]+=sz[v];
		}
	}
	bool cmp(int x,int y){
		return sz[x]<sz[y];
	}
	void dfs(int u){
		memset(f[u],-0x3f,sizeof(f[u]));
		f[u][0][1]=0;
		int n=1;
		for(int v:e[u]){
			n+=sz[v];
			rep(u,n);
			dfs(v);
			memset(g,-0x3f,sizeof(g));
			for(int i=n;i>=0;i--){
				for(int j=n;j>=0;j--){
					for(int k=j;k>=0;k--){
						upd(g[i][j],f[u][i][j-k]+s[v][i][k]);
						upd(g[i][j],s[u][i][j-k]+f[v][i][k]);
					}
				}
			}
			memcpy(f[u],g,sizeof(g));
		}
		for(int i=1;i<=n;i++){
			for(int j=n-1;j>=0;j--){
				upd(f[u][i][j],f[u][i-1][j+1]);
			}
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				f[u][i][j]+=i;
	//			if(f[u][i][j]>=0) cerr<<u<<" "<<i<<" "<<j<<" "<<f[u][i][j]<<"\n";
			}
		}
		rep(u,n);
	}
	void mian(){
		cin>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		dfs0(1);
		for(int i=1;i<=n;i++){
			sort(e[i].begin(),e[i].end(),cmp);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				upd(ans,f[1][i][j]);
			}
		}
		cout<<ans<<"\n";
		cl();
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int ct;
	cin>>ct;
	while(ct--){
		cin>>n;
		if(n<=360){
			sub1::mian();
		}
		else{
			sub1::mian();
		}
	}
}
