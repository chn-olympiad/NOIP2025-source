#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define il inline
#define ep emplace
#define eb emplace_back
#define us(n) (1ll<<(n))
#define has(S,i) ((S)>>(i)&1)
#define si(V) ((int)(V).size())
#define O(i,l,r) for(int i=(l);i<=(r);++i)
#define U(i,r,l) for(int i=(r);i>=(l);--i)
using ll=long long; using ull=unsigned ll;
il auto &omax(auto &a,auto b) { return a=max(a,b); } 
il auto &omin(auto &a,auto b) { return a=min(a,b); }
bool bgM; int Tid=0,Tnum=1;
namespace _ {
	const int mod=998244353;
	il int ia(int a,int b) { return a+b<mod?a+b:a+b-mod; }
	il int ib(int a,int b) { return a-b<0?a-b+mod:a-b; }
	il int ic(int a,int b) { return (ll)a*b%mod; }
	il int &oa(int &a,int b) { return a=ia(a,b); }
	il int &ob(int &a,int b) { return a=ib(a,b); }
	il int &oc(int &a,int b) { return a=ic(a,b); }
	template<int N>
	struct Fac {
		int f[N+10],g[N+10],inv[N+10];
		il int C(int n,int m) { return n<m||m<0?0:ic(ic(f[n],g[m]),g[n-m]); }
		Fac() {
			inv[1]=1; O(i,2,N) inv[i]=mod-ic(mod/i,inv[mod%i]);
			f[0]=g[0]=1; O(i,1,N) f[i]=ic(f[i-1],i),g[i]=ic(g[i-1],inv[i]);
		}
	} ;
	#define int ll
	const int inf=0x3f3f3f3f;
	const int Max=8e3+10;
	int n,m,fa[Max];
	vector<int> G[Max];
	int f[Max],sz[Max];
	int h[Max][Max];
	int ans=0;
	il void dfs(int u) {
		sz[u]=1;
		for(int v:G[u]) dfs(v),sz[u]+=sz[v];
		ans+=sz[u];
	}
	il void _() {
		dfs(1);
		cout<<ans<<'\n';
	}
	il void _start() { cin>>n>>m; O(i,1,n) G[i].clear(); O(i,2,n) cin>>fa[i],G[fa[i]].eb(i); }
}
bool edM;
signed main() {
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cerr<<"Memory: "<<fabs(&bgM-&edM)/1024/1024<<"M\n";
	cin>>Tnum;
	O(i,1,Tnum) { _::_start(); _::_(); }
	cerr<<"Time: "<<(double)clock()*CLOCKS_PER_SEC/1000<<"ms\n";
	return 0;
}

/*
g++ tree.cpp -o tree.exe -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra; if($?) { .\tree.exe }
*/