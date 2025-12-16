#include <bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
#define PII pair<int,int>
#define mk make_pair
#define PLI pair<ll,int>
#define x first
#define y second
#define N 8005
// #define mod 
using namespace std;
int tt;
int n,m;
vector<int> mp[N];
vector<vector<int> > f[4005];
int f2[4005][4005][2],g[4005][2];
int sz[N];
void ds(int u){
	sz[u]=1;
	for(int v:mp[u]){
		ds(v);
		sz[u]+=sz[v];
	}
}
int siz[N];
void chkmx(int &a,int b){
	a=max(a,b);
}
void dfs(int u){
	for(int v:mp[u]){
		dfs(v);
	}
	// siz[u]=1;
	int maxn=0;
	for(int v:mp[u]){
		maxn=max(maxn,siz[v]);
	}
	for(int me=0;me<=maxn;++me){
		siz[u]=1;
		for(int i=0;i<=sz[u];++i){
			for(int j=0;j<2;++j){
				f2[u][i][j]=-1e9;
			}
		}
		if(me==0)f2[u][1][1]=0;
		else
			f2[u][1][0]=0;
		
		for(int v:mp[u]){
			for(int i=0;i<=siz[u]+siz[v];++i){
				for(int j=0;j<2;++j){
					g[i][j]=-1e9;
				}
			}
			// memset(g,-0x3f,sizeof(g));
			for(int i=0;i<=siz[u];++i){
				for(int j=0;j<=siz[v];++j){
					for(int k1=0;k1<=1;++k1){
						chkmx(g[i+j][k1],f2[u][i][k1]+f[v][j][0]);
						if(me<=siz[v])
							chkmx(g[i+j][1],f2[u][i][k1]+f[v][j][me]);
					}
				}
			}
			siz[u]+=siz[v];
			for(int i=0;i<=siz[u];++i){
				for(int j=0;j<2;++j){
					// if(me==1&&u==2){
					// 	cerr<<u<<' '<<v<<' '<<i<<' '<<j<<' '<<g[i][j]<<"oo\n";
					// }
					f2[u][i][j]=g[i][j];
				}
			}
		}
		for(int i=0;i<=siz[u];++i){
			f[u][i][me]=f2[u][i][1];
		}
	}
	for(int i=siz[u];i>=1;--i){
		for(int j=0;j<=siz[u];++j){
			chkmx(f[u][i-1][j+1],f[u][i][j]);
		}
	}
	for(int i=0;i<=siz[u];++i){
		for(int j=0;j<=siz[u];++j){
			f[u][i][j]+=j;
		}
	}
	for(int i=0;i<=siz[u];++i){
		for(int j=siz[u]-1;j>=0;--j){
			chkmx(f[u][i][j],f[u][i][j+1]);
		}
	}
}
void solve(){
	cin>>n>>m;
	memset(f2,-0x3f,sizeof(f2));
	for(int i=2;i<=n;++i){
		int p;
		cin>>p;
		mp[p].push_back(i);
	}
	ds(1);
	for(int i=1;i<=n;++i){
		vector<int> p;
		f[i].clear();
		for(int j=0;j<=sz[i]+1;++j)p.push_back(-1e9);
		for(int j=0;j<=sz[i]+1;++j){
			f[i].push_back(p);
		}
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;++i){
		for(int j=0;j<=n;++j){
			chkmx(ans,f[1][i][j]);
		}
	}
	// for(int i=1;i<=n;++i){
	// 	for(int j=0;j<=siz[i];++j){
	// 		for(int k=0;k<=siz[i];++k){
			
	// 			if(f[i][j][k]>=0){
	// 				cerr<<i<<' '<<j<<' '<<k<<' '<<f[i][j][k]<<' '<<"kk\n";
	// 				// assert(f[i][j+2][k]-f[i][j+1][k]<=f[i][j+1][k]-f[i][j][k]);
					
	// 			}
	// 		}
	// 	}
	// }
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>tt;
	while(tt--){
		solve();
		for(int i=1;i<=n;++i){
			mp[i].clear();
		}
	}
	return 0;
}