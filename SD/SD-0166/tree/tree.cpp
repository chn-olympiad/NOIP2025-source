#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define inf 0x3f3f3f3f
#define fo(a,i,b) for(ll i=a;i<=b;++i)
#define Fo(a,i,b) for(ll i=a;i>=b;--i)
#define pb push_back
#define lbd lower_bound
#define ubd upper_bound
#define all(x) x.begin(),x.end()
#define IT iterator
#define pii pair<ll,ll>
#define fi first
#define se second
#define pr putchar('\n')
#define pp putchar(' ')
#define lowbit(x) (x&(-x))
#define gb(x,i) ((x>>i)&1)
#define bct __builtin_popcountll
#define mk make_pair
#define IOS ios::sync_with_stdio(false),cin.tie(0)

typedef long long i64;
typedef unsigned long long u64;
typedef double db;

typedef long long ll;
//typedef int ll;
const ll mod=998244353;

template <class T> inline void read(T &s)
{
	s=0;int f=1;char ch=getchar();while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();s*=f;return;
}
template <class T> inline void wr(T x)
{
	if(x<0) putchar('-'),x=-x;int buf[22],top=0;while(x) buf[++top]=x%10,x/=10;
	if(!top) buf[++top]=0;while(top) putchar(buf[top--]^'0');return;
}
template <class T> inline bool ckmn(T &x,T y){return x>y?x=y,1:0;}
template <class T> inline bool ckmx(T &x,T y){return x<y?x=y,1:0;}
template <class T> inline void _A(T &x,T y){x=(x+y>=mod?x+y-mod:x+y);}
template <class T> inline void _M(T &x,T y){x=1ll*x*y%mod;}
template <class T> inline T A_(T x,T y){return (x+y>=mod?x+y-mod:x+y);}
template <class T> inline T M_(T x,T y){return 1ll*x*y%mod;}
template <class T,class ...A> inline void read(T &x,A &...a){read(x),read(a...);}
template <class T,class ...A> inline bool ckmn(T &x,T y,A ...a){return ckmn(x,y)|ckmn(x,a...);}
template <class T,class ...A> inline bool ckmx(T &x,T y,A ...a){return ckmx(x,y)|ckmx(x,a...);}
template <class T,class ...A> inline void _A(T &x,T y,A ...a){_A(x,y),_A(x,a...);}
template <class T,class ...A> inline void _M(T &x,T y,A ...a){_M(x,y),_M(x,a...);}
template <class T,class ...A> inline T A_(T x,T y,A ...a){return A_(A_(x,y),a...);}
template <class T,class ...A> inline T M_(T x,T y,A ...a){return M_(M_(x,y),a...);}

using namespace std;

const ll NN=1e6+5;ll Pre[NN],Inv[NN];
inline ll qpow(ll a,ll b){return (!b?1ll:M_(qpow(M_(a,a),b>>1),(b&1)?a:1ll));}
inline ll C(ll n,ll m){return n<m||n<0||m<0?0ll:M_(Pre[n],Inv[m],Inv[n-m]);}
inline void InitC(ll n){Pre[0]=1;fo(1,i,n) Pre[i]=M_(Pre[i-1],i);Inv[n]=qpow(Pre[n],mod-2);Fo(n-1,i,1) Inv[i]=M_(Inv[i+1],i+1);Inv[0]=1;}

const ll N=8005,M=1e5+5;
ll n,m,p[N],dep[N],b[N],vis[N],id[N],w[N],mxdep[N],cnt,a[N][805],mex[N],siz[N];vector<ll> g[N];
namespace bf
{
	ll mx;
	inline void check()
	{
		ll sum=0;
		fo(1,i,n)
		{
			ll nw=0;
			while(a[i][nw]) ++sum,++nw;
		}ckmx(mx,sum);
	}
	inline void dfs(ll x)
	{
		if(x>n) return check();
		fo(0,j,n)
		{
			ll nw=x;
			while(nw) a[nw][j]++,nw=p[nw];
			dfs(x+1);
			nw=x;
			while(nw) a[nw][j]--,nw=p[nw];
		}
	}
	inline void solve()
	{
		dfs(1);wr(mx),pr;
	}
}
inline void dfs1(ll x,ll f){siz[x]=1;dep[x]=dep[f]+1,mxdep[x]=dep[x];for(ll y:g[x]) if(y!=f) dfs1(y,x),siz[x]+=siz[y],ckmx(mxdep[x],mxdep[y]);}
inline void dfs2(ll x,ll f){id[x]=++cnt,w[cnt]=x;sort(all(g[x]),[&](ll i,ll j){return mxdep[i]==mxdep[j]?siz[i]<siz[j]:mxdep[i]<mxdep[j];});for(ll y:g[x]) if(y!=f) dfs2(y,x);}
inline void solve()
{
	read(n,m);fo(2,i,n) read(p[i]),g[p[i]].pb(i);
	if(n<=7) bf::solve();
	else
	{
		dep[0]=-1;dfs1(1,0),dfs2(1,0);fo(1,i,n) b[i]=w[i];
		ll ans=0;
		Fo(n,i,1)
		{
			ll mx=0,pos=0;
			fo(0,j,n)
			{
				ll nw=b[i],sum=0;
				while(nw)
				{
					++a[nw][j];ll mex1=mex[nw];
					while(a[nw][mex1]) ++mex1,++sum;
					--a[nw][j];nw=p[nw];
				}if(sum>mx) mx=sum,pos=j;
			}ll nw=b[i];ans+=mx;
			while(nw)
			{
				++a[nw][pos];
				while(a[nw][mex[nw]]) ++mex[nw];
				nw=p[nw];
			}
		}
		wr(ans),pr;
	}
	fo(1,i,n) fo(0,j,800) a[i][j]=0;fo(0,i,n+1) g[i].clear(),mex[i]=b[i]=dep[i]=id[i]=w[i]=siz[i]=mxdep[i]=0;cnt=0;
}
signed main()
{
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ll T;read(T);while(T--) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
