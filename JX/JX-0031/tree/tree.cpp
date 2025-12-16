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

const int N = 8010;
const int M = 2000010;
const auto INF = 0x3f3f3f3f;
const int mod = 1e9 + 7;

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
int dep[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int T=read();

	while(T--){
		n=read(),m=read();
		rep(i,1,n){e[i].clear();}
		rep(i,2,n){
			int p=read();
			dep[i]=dep[p]+1;
		}
		if(m==n-1){write(1ll*(n+1)*n>>1);puts("");}
		else{write(n+1);puts("");}
	}

	return 0;
}
/*
qyzy
*/
