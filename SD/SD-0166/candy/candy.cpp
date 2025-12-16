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
const ll mod=1e9+7;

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

const ll N=1e6+5,M=1e5+5;
ll n,m,ans;pii a[N];
signed main()
{
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	read(n,m);fo(1,i,n) read(a[i].fi,a[i].se);
	sort(a+1,a+1+n,[&](pii i,pii j){return i.fi+i.se<j.fi+j.se;});
	ll opt=a[1].fi+a[1].se,num=m/opt;m%=opt;
	ll fl=0,ans1=0,ans=num*2,nw=2,las=0;if(m>=a[1].fi) m-=a[1].fi,fl=1,++ans; 
	sort(a+2,a+1+n);
	while(ans)
	{
		ckmx(ans1,ans);
		--ans;if(fl) las=a[1].fi,m+=a[1].fi;else las=a[1].se,m+=a[1].se;fl^=1;
		while(nw<=n&&m>=a[nw].fi) ++ans,m-=a[nw].fi,++nw;
	}ckmx(ans1,ans);wr(ans1),pr;
	return 0;
}
/*
3 15
1 7
2 3
3 1

*/
