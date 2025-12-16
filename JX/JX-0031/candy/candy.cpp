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
const auto INF = 0x3f3f3f3f3f3f3f3f;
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

int n;
LL m,mn=INF;
LL x[N],y[N];

std::vector<LL> v;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	n=read(),m=read();
	x[0]=y[0]=INF;
	v.reserve(n);

	rep(i,1,n){
		x[i]=read();y[i]=read();
		v.push_back(x[i]);
		mn=min(mn,x[i]+y[i]);
	}

	std::sort(v.begin(),v.end());

	int p=0;
	LL ans=(m/mn);
	ans<<=1;m%=mn;

	while(p<v.size()){
		if(m>=v[p]){
			++ans;
			m-=v[p];
			++p;
		}
		else if(p+1<v.size() && v[p]+v[p+1]<mn){
			m+=mn;m-=(v[p]+v[p+1]);p+=2;
		}
		else{break;}
	}

	write(ans);puts("");

	return 0;
}
/*
qyzy
*/
