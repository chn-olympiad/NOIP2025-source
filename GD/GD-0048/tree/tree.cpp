#include<bits/stdc++.h>
using namespace std;
using ui=unsigned int;
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
using u128=__uint128_t;
using pii=pair<int,int>;
#define fi first
#define se second
constexpr int N=365,mod=998244353,INF=1e9;
inline ll add(ll x,ll y){return (x+=y)>=mod&&(x-=mod);}
inline ll Add(ll &x,ll y){return x=add(x,y);}
inline ll sub(ll x,ll y){return (x-=y)<0&&(x+=mod);}
inline ll Sub(ll &x,ll y){return x=sub(x,y);}
inline ll qpow(ll a,ll b){
	ll res=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1)res=res*a%mod;
	return res;
}
int n,m,p[8005];vector<int> Gr[8005];
int f[N][N][N],g[N][N],px[N][N],py[N][N],siz[N];
inline void ckmax(int &x,int y){x<y&&(x=y);}
void dfs(int x){
	siz[x]=1;
	f[x][1][0]=0;
	for(const auto &y:Gr[x]){
		dfs(y);
		int lx=siz[x],ly=siz[y],lz=lx+ly;
		for(int i=0;i<=lz;i++)
			for(int j=0;j<=lz;j++)
				g[i][j]=px[i][j]=py[i][j]=-INF;
		for(int i=0;i<=lx;i++)
			for(int j=0;j<=lx;j++)
				px[i][j]=f[x][i][j];
		for(int i=0;i<=lx;i++)
			for(int j=1;j<=lz;j++)
				ckmax(px[i][j],px[i][j-1]);
		for(int i=0;i<=ly;i++)
			for(int j=0;j<=ly;j++)
				py[i][j]=f[y][i][j];
		for(int i=0;i<=ly;i++)
			for(int j=1;j<=lz;j++)
				ckmax(py[i][j],py[i][j-1]);
		for(int i=0;i<=lx;i++)
			for(int j=0;j<=ly;j++)
				for(int k=0;k<=lx;k++)
					ckmax(g[i+j][k],f[x][i][k]+py[j][k]);
		for(int i=0;i<=lx;i++)
			for(int j=0;j<=ly;j++)
				for(int l=0;l<=ly;l++)
					ckmax(g[i+j][l],px[i][l]+f[y][j][l]);
		for(int i=0;i<=lz;i++)
			for(int j=0;j<=lz;j++)
				f[x][i][j]=g[i][j];
		siz[x]+=siz[y];
	}
	for(int i=siz[x];i>=1;i--)
		for(int j=0;j<=siz[x];j++)
			ckmax(f[x][i-1][j+1],f[x][i][j]);
	for(int i=0;i<=siz[x];i++)
		for(int j=0;j<=siz[x];j++)
			f[x][i][j]+=j;
}
int val[8005],ans;
void Dfs(int x){
	sort(Gr[x].begin(),Gr[x].end(),[&](int u,int v){
		return Gr[u].size()>Gr[v].size();
	});
	val[x]=0;
	for(const auto &y:Gr[x])
		if(Gr[y].size()){
			Dfs(y);
			val[x]=max(val[x],val[y]);
		}
		else
			ans+=!val[x],++val[x];
	ans+=++val[x];
}
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)Gr[i].clear();
	for(int i=2;i<=n;i++)cin>>p[i],Gr[p[i]].emplace_back(i);
	if(n<=360){
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					f[i][j][k]=-INF;
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++)
			ans=max(ans,f[1][0][i]);
		cout<<ans<<'\n';
	}
	else{
		for(int i=1;i<=n;i++)val[i]=0;
		ans=0,Dfs(1);
		cout<<ans<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _Test;cin>>_Test;
	while(_Test--)Solve();
	return 0;
}

