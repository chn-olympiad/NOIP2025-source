#define plus_cat "tree"
#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define ll long long
#define RCL(a,b,c,d) memset(a,b,sizeof(c)*(d))
#define tomin(a,...) ((a)=min({(a),__VA_ARGS__}))
#define tomax(a,...) ((a)=max({(a),__VA_ARGS__}))
#define FOR(i,a,b) for(int i(a); i<=(int)(b); ++i)
#define DOR(i,a,b) for(int i(a); i>=(int)(b); --i)
#define EDGE(g,i,x,y) for(int i(g.h[x]),y(g[i].v); ~i; y=g[i=g[i].nxt].v)
using namespace std;
constexpr int N(8e3+10),M(8e2+10);

struct Ecat {
#define DE(...) E(#__VA_ARGS__,__VA_ARGS__)
	template<class T>void operator ()(const char *fmt,T a) { cerr<<fmt<<':'<<a<<".\n"; }
	template<class T,class...Types>void operator ()(const char *fmt,T a,Types...args) {
		while(*fmt^',')cerr<<*fmt++;
		return cerr<<':'<<a<<", ",(*this)(++fmt,args...);
	}
} E;

int Cas,n,m,ans;
int fa[N];
vector<int> g[N];

namespace Sub1 {
	constexpr int N(7+10);
	bool vis[N];
	int a[N];

	bool Check() { return n<=7; }

	void dfs(int u) {
		vis[a[u]]=true;
		for(int v:g[u])dfs(v);
	}

	int cal(int u) {
		FOR(i,0,n)vis[i]=false;
		dfs(u);
		int ans(0);
		while(vis[ans])++ans;
		return ans;
	}

	int Cal() {
		int ans(0);
		FOR(i,1,n)ans+=cal(i);
		return ans;
	}

	void DFS(int u) {
		if(u>n)return tomax(ans,Cal()),void();
		FOR(i,0,n-1)a[u]=i,DFS(u+1);
	}

	int Main() {
		DFS(1),printf("%d\n",ans);
		return 0;
	}
}

namespace Sub_f {
	bool Check() { return m==1; }

	int Main() {
		printf("%d\n",n+1);
		return 0;
	}
}

namespace Sub_ {
	int siz[N],son[N];
	ll f[N];

	void DP(int u) {
		siz[u]=1,son[u]=0,f[u]=1;
		for(int v:g[u]) {
			DP(v),siz[u]+=siz[v];
			if(f[v]+siz[v]+1>f[u])f[u]=f[v]+siz[v]+1,son[u]=v;
		}
	}

	void dfs2(int u) {
		ans+=siz[u];
		if(son[u])dfs2(son[u]);
	}

	void dfs1(int u) {
		ans+=siz[son[u]]+1,dfs2(son[u]);
		for(int v:g[u])if(v^son[u])dfs1(v);
	}

	int Main() {
		DP(1),dfs1(1),printf("%lld\n",ans);
		return 0;
	}
}

int Main() {
	/*DE("Input");*/
	scanf("%d%d",&n,&m),ans=0;
	FOR(i,2,n)scanf("%d",&fa[i]),g[fa[i]].push_back(i);
	/*DE("Subs");*/
	if(Sub1::Check())return Sub1::Main();
	if(Sub_f::Check())return Sub_f::Main();
	return Sub_::Main();
}

signed main() {
#ifdef plus_cat
	freopen(plus_cat ".in","r",stdin),freopen(plus_cat ".out","w",stdout);
#endif
	/*DE("Input");*/
	scanf("%d",&Cas);
	while(Cas--) {
		Main();
		/*DE("Clear");*/
		ans=0;
		FOR(i,1,n)g[i].clear();
	}
	return 0;
}