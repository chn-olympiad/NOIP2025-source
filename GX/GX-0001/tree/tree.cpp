#include<iostream>
#include<algorithm>
#include<queue>
#include<bitset>
auto III=freopen("tree.in","r",stdin);
auto OOO=freopen("tree.out","w",stdout);
auto SSS=std::cin.tie(0)->sync_with_stdio(0);
#define LL long long
#define pb push_back
#define vec vector
#define SIZ(x) (signed)((x).size())
#define RNG(x,l,r) &(x)[l], 1 + &(x)[r]
#define rep(i,l,r) for(signed i=(l), i##_=(r); i<=i##_; i++)
#define per(i,l,r) for(signed i=(l), i##_=(r); i>=i##_; i--)
void tomax(auto& x,auto&& y){ if(y>x) x=y; }
void tomin(auto& x,auto&& y){ if(y<x) x=y; }
using namespace std; namespace __{

constexpr int N=13+5, INF32=1.01e9;
int n,m;
vec<int> G[N];
int fa[N],siz[N],a[N];

void clear(){
	rep(i,0,n+3) auto _=move(G[i]);
}

int f[N];
int cal(int u){
	int res=0;
	f[u]=1<<a[u];
	for(auto v:G[u]){
		res+=cal(v);
		f[u]|=f[v];
	}
	res+=__builtin_ctz(~f[u]);
	return res;
}

int ans;
void dfs(int i){
	if(i>n){
		int t=cal(1);
		tomax(ans,t);
		return;
	}
	rep(j,0,n-1){
		a[i]=j;
		dfs(i+1);
	}
}

void main(){
	signed cse; for(cin>>cse; cse--; clear())
[&](){
	cin>>n>>m;
	rep(i,2,n) cin>>fa[i], G[fa[i]].pb(i);

	ans=0;
	dfs(1);

	cout<<ans<<'\n';
}();}}
signed main(){__::main();return 0;}
