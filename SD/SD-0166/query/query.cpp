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

//typedef long long ll;
typedef int ll;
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
//inline ll qpow(ll a,ll b){return (!b?1ll:M_(qpow(M_(a,a),b>>1),(b&1)?a:1ll));}
//inline ll C(ll n,ll m){return n<m||n<0||m<0?0ll:M_(Pre[n],Inv[m],Inv[n-m]);}
//inline void InitC(ll n){Pre[0]=1;fo(1,i,n) Pre[i]=M_(Pre[i-1],i);Inv[n]=qpow(Pre[n],mod-2);Fo(n-1,i,1) Inv[i]=M_(Inv[i+1],i+1);Inv[0]=1;}

const ll N=1e6+5,M=1e5+5;
//bool ST;
ll n,m,a[N],l,r,q[N],L,R,b[N],pre[N],ans[N],st[3005][3005][13],c[3005][3005];
inline ll RMQ(ll len,ll l,ll r){ckmx(l,1),ckmn(r,n-len+1);ll lg=__lg(r-l+1);return max(st[len][l][lg],st[len][r-(1<<lg)+1][lg]);}
//bool ED;
signed main()
{
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	read(n);fo(1,i,n) read(a[i]),pre[i]+=pre[i-1]+a[i];fo(n+1,i,2*n) pre[i]=pre[i-1];
	fo(1,i,n) fo(1,j,n-i+1) st[i][j][0]=pre[j+i-1]-pre[j-1];
	fo(1,len,n)
	{
		ll m=n-len+1;
		fo(1,j,__lg(m)) fo(1,i,m-(1<<j)+1)
			st[len][i][j]=max(st[len][i][j-1],st[len][i+(1<<j-1)][j-1]);
	}
	read(m);fo(1,i,m)
	{
		read(l,r);fo(1,i,n) ans[i]=-INF;
		fo(l,i,r)
		{
			if(n<=3000) fo(1,j,n) ckmx(ans[j],RMQ(i,j-i+1,j));
			else
			{
				fo(1,i,n) b[i]=-INF,q[i]=0;L=1,R=0;b[0]=-INF;
				fo(1,j,n)
				{
					if(j+i-1<=n) b[j]=pre[j+i-1]-pre[j-1];
					while(L<=R&&j-q[L]+1>i) ++L;
					while(L<=R&&b[j]>=b[q[R]]) --R;
					q[++R]=j;ckmx(ans[j],b[q[L]]);
				}

			}
		}
		u64 anss=0;fo(1,i,n) anss^=1ull*i*(u64)ans[i];wr(anss),pr;
	}
//	cerr << (&ED - &ST)/1024.0/1024.0 << " MB\n";
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
