#include<bits/stdc++.h>
using namespace std;
const int N=8005;
#define pb push_back
#define ll long long
int d[N];
vector<int>e[N],p[3];
void dfs(int u,int fa){
	p[d[u]=d[fa]+1].pb(u);
	for(int v:e[u])dfs(v,u);
}
ll f[19][(1<<19)+5],t[(1<<19)+5];int n,m,v[1<<20];
bool g[19][(1<<19)+5],tmp[(1<<19)+5];
void chk(int u){
	for(int i=1;i<(1<<n+1);i++)
		for(int j=i;;j=(j-1)&i){
			f[u][j]=max(f[u][j],f[u][i]),
			g[u][j]|=g[u][i];
			if(!j)break;
		}
}
void get(int u){
	for(int i=0;i<=n;i++)g[u][1<<i]=1;
	chk(u);
	for(int v:e[u]){
		get(v);
		for(int i=1;i<(1<<n+1);i++)
			tmp[i]=g[u][i],t[i]=f[u][i];
		for(int i=1;i<(1<<n+1);i++)
			for(int j=i;j;j=(j-1)&i)if(tmp[i^j]&g[v][j]){
				g[u][i]|=1,
				f[u][i]=max(f[u][i],t[i^j]+f[v][j]);
//				assert(t[i^j]>=t[i]);
//				if(u==1&&i==15)
//					cerr<<i<<' '<<j<<' '<<(i^j)<<' '<<tmp[i^j]<<' '<<v<<' '<<f[v][j]<<' '<<f[u][i]<<'\n';
			}
		chk(u);
	}
	for(int i=1;i<(1<<n+1);i++)
		if(g[u][i])f[u][i]+=v[i];
	chk(u);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2,p;i<=n;i++)
		cin>>p,e[p].pb(i);
	if(m<=2){
		for(int i:{0,1,2})p[i].clear();
		d[0]=-1,dfs(1,0);
		if(m==2){
			ll ans=0,mx=0;
			for(int i:p[1])
				mx=max(mx,(ll)e[i].size()),ans+=e[i].size()+1+(e[i].size()>0);
			cout<<ans+mx+2<<'\n';
		}else if(m==1)
			cout<<p[1].size()+2<<'\n';
		return;
	}
	for(int i=1;i<(1<<n+1);i++)
		for(int j=0;j<=n;j++)
			if(!(i&(1<<j))){v[i]=j;break;}
	memset(f,0,sizeof(f)),memset(g,0,sizeof(g));
	get(1);ll mx=0;
	for(int i=1;i<(1<<n+1);i++)
		mx=max(mx,f[1][i]);
	cout<<mx<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;cin>>_;
	for(;_;_--)solve();
	return 0;
}
