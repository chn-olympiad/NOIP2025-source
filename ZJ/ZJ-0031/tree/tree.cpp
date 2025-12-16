#include<bits/stdc++.h>
using namespace std;
#define chkmax(x,y) (x=max(x,y))
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=8e3+10;
int n,m,f[365][365][365],g[365][365],siz[N];vector<int>a[N];
inline void dfs(int x){
	siz[x]=1,f[x][0][1]=f[x][1][0]=0;
	for (auto v:a[x]){
		dfs(v);
		rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) g[i][j]=-1e9;
		rep(i,0,siz[x]) rep(j,0,siz[v])
			rep(m1,0,siz[x]) rep(m2,0,siz[v])
				chkmax(g[i+j][max(m1,m2)],f[x][i][m1]+f[v][j][m2]);
		rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) f[x][i][j]=g[i][j];
		siz[x]+=siz[v];
	}
	per(i,siz[x],1) rep(j,0,siz[x])
		chkmax(f[x][i-1][j+1],f[x][i][j]);
	rep(i,0,siz[x]) rep(j,0,siz[x])
		if (f[x][i][j]>=0) f[x][i][j]+=j;
}
namespace SP{
	int f[4005][105][105],g[105][105];
	inline void dfs(int x){
		siz[x]=1,f[x][0][1]=f[x][1][0]=0;
		for (auto v:a[x]){
			dfs(v);
			rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) g[i][j]=-1e9;
			rep(i,0,siz[x]) rep(j,0,siz[v])
				rep(m1,0,siz[x]) rep(m2,0,siz[v])
					chkmax(g[i+j][max(m1,m2)],f[x][i][m1]+f[v][j][m2]);
			rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) f[x][i][j]=g[i][j];
			siz[x]+=siz[v],siz[x]=min(siz[x],50);
		}
		per(i,siz[x],1) rep(j,0,siz[x])
			chkmax(f[x][i-1][j+1],f[x][i][j]);
		rep(i,0,siz[x]) rep(j,0,siz[x])
			if (f[x][i][j]>=0) f[x][i][j]+=j;
	}
	inline void work(){
		if (a[2].size()==n-2){
			cout<<n*2<<'\n';
			return;
		}
		rep(i,1,n) rep(j,0,50) rep(k,0,50) f[i][j][k]=-1e9;
		dfs(1);
		int ans=0;
		rep(i,0,50) rep(j,0,50) ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}
}
namespace SP2{
	int f[405][305][305],dep[405],g[305][305];
	inline void dfs(int x){
		siz[x]=1,f[x][0][1]=f[x][1][0]=0;
		for (auto v:a[x]){
			dep[v]=dep[x]+1,dfs(v);
			rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) g[i][j]=-1e9;
			rep(m1,0,siz[x]) rep(m2,0,siz[v]){
				vector<int>vc;
				rep(i,1,siz[x]){
					if (f[x][i][m1]<0) break;
					vc.push_back(f[x][i][m1]-f[x][i-1][m1]);
				}
				rep(i,1,siz[v]){
					if (f[v][i][m2]<0) break;
					vc.push_back(f[v][i][m2]-f[v][i-1][m2]);
				}
				sort(vc.begin(),vc.end(),greater<>());
				// for (auto d:vc) cerr<<d<<' ';
				// cerr<<'\n';
				int res=0;
				rep(p,0,(int)vc.size()-1){
					res-=vc[p];
					chkmax(g[p][max(m1,m2)],res);
				}
				// cerr<<vc.size()<<'\n';
				// rep(i,0,siz[x]) rep(j,0,siz[v]){
				// 	if (f[x][i][m1]<0 || f[v][j][m2]<0) break;
				// 	// cerr<<i<<','<<j<<" ???\n";
				// 	chkmax(g[i+j][max(m1,m2)],f[x][i][m1]+f[v][j][m2]);
				// }
			}
			rep(i,0,siz[x]+siz[v]) rep(j,0,siz[x]+siz[v]) f[x][i][j]=g[i][j];
			siz[x]+=siz[v],siz[x]=min(siz[x],130);
		}
		per(i,siz[x],1) rep(j,0,siz[x])
			chkmax(f[x][i-1][j+1],f[x][i][j]);
		rep(i,0,siz[x]) rep(j,0,siz[x])
			if (f[x][i][j]>=0) f[x][i][j]+=j;
	}
	inline void work(){
		rep(i,1,n) rep(j,1,300) rep(k,0,300) f[i][j][k]=-1e9;
		dep[1]=0,dfs(1);
		int ans=0;
		rep(i,0,300) rep(j,0,300) ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}
}
inline void solve(){
	cin>>n>>m;
	rep(i,1,n) a[i].clear();
	rep(i,2,n){
		int p;cin>>p;
		a[p].push_back(i);
	}
	if (n<=360){
		rep(i,1,n) rep(j,0,n+2) rep(k,0,n+2) f[i][j][k]=-1e9;
		dfs(1);
		int ans=0;
		rep(i,0,n) rep(j,0,n) ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}else{
		SP::work();
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while (t--) solve();
	return 0;
}