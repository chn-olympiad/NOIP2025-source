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

int n,a[N];
LL sum[N];
LL t[N<<2],tag[N<<2];

void pushup(int p){t[p]=max(t[ls(p)],t[rs(p)]);}

void build(int p,int l,int r){
    if(l==r){t[p]=-INF;return ;}
    tag[p]=-INF;
    int mid=(l+r)>>1;
    build(ls(p),l,mid);
    build(rs(p),mid+1,r);
    pushup(p);
}

void addtag(int p,LL d){
    tag[p]=max(tag[p],d);
    t[p]=max(t[p],d);
}

void pushdown(int p){
    if(tag[p]!=-INF){
        addtag(ls(p),tag[p]);
        addtag(rs(p),tag[p]);
        tag[p]=-INF;
    }
}

void update(int p,int l,int r,int x,int y,LL d){
    if(l>=x && r<=y){addtag(p,d);return ;}
    pushdown(p);
    int mid=(l+r)>>1;
    if(x<=mid){update(ls(p),l,mid,x,y,d);}
    if(y>mid){update(rs(p),mid+1,r,x,y,d);}
    pushup(p);
}

LL query(int p,int l,int r,int x){
    if(l==r){return t[p];}
    int mid=(l+r)>>1;pushdown(p);
    if(x<=mid){return query(ls(p),l,mid,x);}
    return query(rs(p),mid+1,r,x);
}

auto calc = [](int l,int r){
    build(1,1,n);
    rep(i,l,n){
        per(j,i-l,max(0,i-r)){
            update(1,1,n,j+1,i,sum[i]-sum[j]);
        }
    }
    ull res=0;
    rep(i,ull(1),n){
        res^=query(1,1,n,i)*i;
    }
    return res;
};

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

    n=read();
    rep(i,1,n){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }

    int q=read();

    while(q--){
        int l=read(),r=read();
        write(calc(l,r));puts("");
    }

	return 0;
}
/*
qyzy
*/
