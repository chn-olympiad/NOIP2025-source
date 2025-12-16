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

const ll N=5005,M=1e5+5;
ll n,m,a[N],pw[N],pre[N][N];
inline void solve()
{
	read(n,m);fo(1,i,n) read(a[i]),a[i]<<=1;sort(a+1,a+1+n);
	ll ans=0;Fo(n,i,1)
	{
		ll pos=lbd(a+1,a+1+n,a[i]>>1)-a,len=n-i;
//		wr(111),pp,wr(i),pp,wr(pos),pr; 
		Fo(pos-1,j,1)
		{
			ll R=i-1,L=lbd(a+1,a+1+n,a[i]-a[j])-a;
			fo(1,k,R-L+1+(pos-j))
			{
				ll kk=k+1,res=C(len,m-len-kk);
				_A(ans,M_(res,C(R-L+1,k),pw[j-1]));
			} 
		}
		ll R=i-1,L=pos;
		fo(0,k,min(R-L+1,m-len)) if(k!=1)
			_A(ans,M_(C(len,m-len-k),pre[R-L+1][k],pw[L-1]));
		_A(ans,M_(C(len,m-len-1),pre[i-1][0]));
//		wr(ans),pr;
	}
	fo(1,i,n)
	{
		ll num=n-i,mm=m;
		fo(i+1,j,n) if((a[j]>>1)<a[i]) mm--,--num;
		_A(ans,M_(C(num,m-num),pw[i-1]));
	}
	if(m>=n) _A(ans,C(n,m-n));
	wr(ans),pr;
}
/*
第一个没选的是 2
第一个没选的是 1
全被选了 
*/ 
signed main()
{
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ll c,T;read(c,T),InitC(5005);
	pw[0]=1;fo(1,i,5000) pw[i]=M_(pw[i-1],2ll);
	fo(0,i,5000) Fo(i,j,0) pre[i][j]=A_(pre[i][j+1],C(i,j));
	while(T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
3 2
2 4 6

0 1
5 8
1 1 2 3 4
*/
