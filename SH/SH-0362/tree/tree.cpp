#include<bits/stdc++.h>
#define rep(i,a,b)	for(ll i=(a);i<=(b);i++)
#define per(i,a,b)	for(ll i=(a);i>=(b);i--)
#define fi first
#define se second
#define mk make_pair
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef unsigned long long ull;
const ll maxn=100009;
const ll inf=1e18;
const ll mod=998244353;
void updmx(ll&x,ll y){
	x=(y>x?y:x);
}
ll n,m,fa[maxn];
vector<ll> es[maxn];
ll f[19][1<<19],mex[1<<19];
void dfs(ll u){
	rep(p,0,(1<<n)-1)	f[u][p]=-inf;
	rep(i,0,n-1)	f[u][1<<i]=0;
	for(ll v:es[u]){
		dfs(v);
		rep(p,0,(1<<n)-1)	f[n+1][p]=-inf;
		rep(q,0,(1<<n)-1)	rep(p,0,(1<<n)-1){
			updmx(f[n+1][p|q],f[u][p]+f[v][q]);
		}
		rep(p,0,(1<<n)-1)	f[u][p]=f[n+1][p];
	}
	rep(p,0,(1<<n)-1)	f[u][p]+=mex[p]/*,cout<<u<<' '<<p<<' '<<f[u][p]<<'\n'*/;
}
void solveDP(){
	rep(p,0,(1<<n)-1)	rep(i,0,n-1)
		if(!(p&(1<<i))){
			mex[p]=i;
			break;
		}
	dfs(1);
	ll ans=-inf;
	rep(p,0,(1<<n)-1)	ans=max(ans,f[1][p]);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	cin>>T;
	while(T-->0){
		cin>>n>>m;
		rep(i,1,n)	es[i].clear();
		rep(i,2,n){
			cin>>fa[i];
			es[fa[i]].push_back(i);
		}
		if(n<=40)	solveDP();
	}
	return 0;
}
