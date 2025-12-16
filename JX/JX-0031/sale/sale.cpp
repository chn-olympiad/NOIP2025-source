#include <bits/stdc++.h>

#define rep(i,l,r) for(auto i(l);i<=(r);++i)
#define per(i,r,l) for(auto i(r);i>=(l);--i)
#define ls(p) ((p)<<1)
#define rs(p) ((p)<<1|1)
#define lowbit(x) ((x)&-(x))

typedef long long LL;
typedef unsigned long long ull;
typedef std::pair<int,int> PII;
typedef std::pair<LL,LL> PLL;

template<typename T>inline T min(T a,T b){return a<b?a:b;}
template<typename T>inline T max(T a,T b){return a>b?a:b;}

const int N = 100010;
const int M = 2000010;
const auto INF = 0x3f3f3f3f;
const int mod = 998244353;

auto ADD = [](int x,int y){return x+y>=mod?x+y-mod:x+y;};

inline LL read(){
	char ch=getchar();bool f=0;LL x=0;
	while(!isdigit(ch)){f=(ch=='-');ch=getchar();}
	while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
	return f?-x:x;
}

template<typename T>inline void write(T x){
	char st[40],tp=0;
	if(x<0){putchar('-');x=-x;}
	do{st[tp++]=x%10^48;x/=10;}while(x);
	do{putchar(st[--tp]);}while(tp);
}

int n,m;
int a[N],nxt[N];
int fac[N],inv[N];
int p[N],facinv[N];

int C(int n,int m){
	if(m>n){return 0;}
	return 1ll*fac[n]*facinv[m]%mod*facinv[n-m]%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int c=read(),T=read();

	p[0]=fac[0]=inv[1]=facinv[0]=1;

	rep(i,2,100000){inv[i]=1ll*inv[mod%i]*(mod-mod/i)%mod;}
	rep(i,1,100000){
		facinv[i]=1ll*facinv[i-1]*inv[i]%mod;
		fac[i]=1ll*fac[i-1]*i%mod;
		p[i]=p[i-1]<<1;if(p[i]>=mod){p[i]-=mod;}
	}

	while(T--){
		n=read(),m=read();
		rep(i,1,n){a[i]=read();}
		write(p[n]);puts("");
	}

	return 0;
}
/*
qyzy
5 3 1
*/
