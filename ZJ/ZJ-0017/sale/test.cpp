#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ld double
#define PII pair<int,int>
#define ull unsigned long long
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define cl(f,x) memset(f,x,sizeof(f))
#define popcount(x) __builtin_popcount(x)
#define lg(x) (31-__builtin_clz(x))
using namespace std;
void file_IO() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int MOD=998244353;
const int N=1e4+5;
int qpow(int a,int b) {
    if(b<0)
        return 0;
    int res=1,base=a;
    while(b) {
        if(b&1)
            res=res*base%MOD;
        base=base*base%MOD; b>>=1;
    }
    return res;
}
int jc[N],inv_jc[N];
void init(int n=5e3) {
    jc[0]=1;
    rep(i,1,n)
        jc[i]=jc[i-1]*i%MOD;
    inv_jc[n]=qpow(jc[n],MOD-2);
    per(i,n-1,0)
        inv_jc[i]=inv_jc[i+1]*(i+1)%MOD;
}
int C(int n,int m) {
    if(n<m||m<0)
        return 0;
    return jc[n]*inv_jc[m]%MOD*inv_jc[n-m]%MOD;
}
void add(int &a,int b) {
    a+=b;
    if(a>=MOD)
        a-=MOD;
}
void sub(int &a,int b) {
    a-=b;
    if(a<0)
        a+=MOD;
}
int solve(int a,int b,int m) {
    return C(a+b,m-a);
}
PII a[N];
PII t[N];
void solve() {
    int n,m;
    scanf("%lld%lld",&n,&m);
    int len=0;
    rep(i,1,n) {
        int x;
        scanf("%lld",&x); x<<=1;
        a[i]=make_pair(x,-i);
        t[++len]=make_pair(x,-i);
    }
    sort(t+1,t+len+1,greater<PII>());
    sort(a+1,a+n+1,greater<PII>());
    int p2=0,p1=0,res=qpow(2,n);
    // fprintf(stderr,"ok\n");
    rep(i,1,len) {
        while(p1+1<=n&&a[p1+1]>=t[i])
            ++p1;
        while(p2+1<=p1&&make_pair(a[p2+1].first>>1,n+a[p2+1].second)>=t[i])
            ++p2;
        fprintf(stderr,"i = %lld (%lld,%lld)\n",i,t[i].first,t[i].second);
        fprintf(stderr,"(%lld,%lld)\n",p1,p2);
        rep(i,p2+1,p1-1) {  // p2+1~i-1 = 1 , i = 2
            rep(j,p1+1,n) {
                if(a[j].first+a[p1].first<a[i].first)
                    sub(res,solve(p2,p1-i-1,m-2-(i-p2-1))%MOD*qpow(2,n-j)%MOD)
                    ,fprintf(stderr,"(%lld,%lld) -= %lld * %lld\n",i,j,solve(p2,p1-i-1,m-2-(i-p2-1)),qpow(2,n-j))
                    ;
            }
        }
        rep(i,p2+1,p1-1) { // p2+1~i-1 = 1 , i = 2
            sub(res,solve(p2,p1-i-1,m-2-(i-p2-1)));
            fprintf(stderr,"(%lld) -= %lld\n",i,solve(p2,p1-i-1,m-2-(i-p2-1)));
        }
    }
    printf("%lld\n",res);
}
bool M2;
// g++ sale.cpp -std=c++14 -O2 -Wall -o sale
signed main() {
    file_IO();
    int _,testcase=1;
    init();
    scanf("%lld%lld",&_,&testcase);
    while(testcase--)
        solve();
    fprintf(stderr,"used time = %d\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    fprintf(stderr,"used memory = %d\n",(signed)((&M2-&M1)/1024/1024));
    return 0;
}