#include <bits/stdc++.h>
using namespace std;

using ui = unsigned;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define repn(i,n) for(int i=0;i<(n);++i)
#define fir first
#define sec second

constexpr int N = 8005;

int n,m;
int tf[N];
vector<int> G[N];
int d[N];
ll f[N][N],g[N][N],h[N][N],ff[N],gg[N];
int sz[N];

void solve(){
	cin>>n>>m;
	rep(i,2,n)cin>>tf[i];
	rep(i,1,n)G[i].clear();
	rep(i,2,n)G[tf[i]].push_back(i);
	d[1]=1;rep(i,2,n)d[i]=d[tf[i]]+1;
	m=*max_element(d+1,d+n+1);
	per(i,m,1){
		per(j,n,1)if(d[j]>=i){
			sz[j]=1;
			f[j][0]=0,f[j][1]=0;
			g[j][0]=0,g[j][1]=0;
			for(auto k:G[j]){
				fill_n(ff,sz[j]+sz[k]+1,0);
				fill_n(gg,sz[j]+sz[k]+1,0);
				rep(x,0,sz[j])rep(y,0,sz[k]){
					ff[x+y]=max({ff[x+y],f[j][x]+h[k][y],g[j][x]+f[k][y]});
					gg[x+y]=max(gg[x+y],g[j][x]+h[k][y]);
				}
				sz[j]+=sz[k];
				copy_n(ff,sz[j]+1,f[j]);
				copy_n(gg,sz[j]+1,g[j]);
			}
			per(x,sz[j],1)f[j][x-1]=max(f[j][x-1],f[j][x]+(d[j]-i+1)); 
		}
		rep(j,1,n)if(d[j]==i)rep(x,0,sz[j])h[j][x]=f[j][x];
	}
	cout<<h[1][0]<<'\n';
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int T;cin>>T;
	while(T--)solve();
}
