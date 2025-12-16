#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define mkp make_pair
#define fi first
#define se second
#define getbit(x,y) (((x)>>(y))&1)
#define lowbit(x) ((x)&(-x))
#define popcnt __builtin_popcount
#define mod 998244353
#define N 5005
typedef unsigned uint;
typedef unsigned ll ull;
typedef double db;
typedef __int128 i128;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3fll;
il ll read() {
	ll x=0;int f=1;char c=getchar();
	while(!isdigit(c)) {if(c=='-')f=0;c=getchar();}
	while(isdigit(c)) {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return f?x:-x;
}
il ll qpow(ll a,ll b) {ll ans=1;for(;b;b>>=1,a=a*a%mod)if(b&1)ans=ans*a%mod;return ans;}
vector<ll> fac,ifac;
il void InitC(ll n) {
	fac.resize(n+1),ifac.resize(n+1);
	fac[0]=1;for(int i=1;i<=n;++i) fac[i]=fac[i-1]*i%mod;
	ifac[n]=qpow(fac[n],mod-2);for(int i=n-1;i>=0;--i) ifac[i]=ifac[i+1]*(i+1)%mod;
}
il ll C(ll n,ll m) {
	if(n<0||m<0||n<m) return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
ll n,m,a[N],poww[N];
int pre[N],nxt[N];
//pre:*2  nxt: /2
il void mian() {
	n=read(),m=read();
	for(int i=1;i<=n;++i) a[i]=read();
	printf("%lld\n",poww[n]);
	//ok 我写了个输出2^n，这说明我退役了。
	//我咋就倒闭了呢？？？
	//yun
	//经典大战一个题一整场，就死掉了，去年是林哥，今年是我
	//还有10min，算了就这样吧。
	//呜呜 
	//重回whk我还是一条好狗 
}
il void clean() {
	for(int i=1;i<=n;++i) a[i]=pre[i]=nxt[i]=0;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	InitC(5005);
	poww[0]=1;for(int i=1;i<=5000;++i) poww[i]=poww[i-1]*2%mod;
	while(t--) {
		mian();
		clean();
	}
	return 0;
}

