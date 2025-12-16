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
const int N=5e3+5;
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
int a[N];
void solve() {
    int n,m;
    scanf("%lld%lld",&n,&m);
    rep(i,1,n)
        scanf("%lld",&a[i]),a[i]<<=1;
    sort(a+1,a+n+1,greater<int>());
    // rep(i,1,n)
    //     fprintf(stderr,"%lld ",a[i]);
    // fprintf(stderr,"\n");
    int p=0,res=qpow(2,n);
    rep(i,1,n) {
        while(p+1<=n&&a[p+1]>=a[i]*2)
            ++p;
        // fprintf(stderr,"%lld = %lld\n",i,p);
        rep(k,i+1,n) {
            rep(j,p+1,i-1) {
                // [1,p] renyi
                // [p+1,j-1] = 1
                // j = 2
                // [j+1,i-1] renyi
                // i = 1
                // [i+1,k-1] = 2
                // k = 1
                if(a[j]>a[i]+a[k]) {
                    sub(res,solve(p,(i-1)-(j+1)+1,m-2-((j-1)-(p+1)+1))*qpow(2,n-k)%MOD);
                    // fprintf(stderr,"(%lld,%lld,%lld) -= %lld\n",i,j,k,solve(p,(i-1)-(j+1)+1,m-2-((j-1)-(p+1)+1))*qpow(2,n-k)%MOD);
                }
            }
        }
        rep(j,p+1,i-1) {
            // [1,p] renyi
            // [p+1,j-1] = 1
            // j = 2
            // [j+1,i-1] renyi
            // i = 1
            // [i+1,n] = 2
            if(a[j]>a[i]) {
                sub(res,solve(p,(i-1)-(j+1)+1,m-2-((j-1)-(p+1)+1)));
                // fprintf(stderr,"(%lld,%lld) -= %lld\n",j,i,solve(p,(i-1)-(j+1)+1,m-2-((j-1)-(p+1)+1)));
            }
        }
    }
    if(m&1) {
        int c=0;
        rep(i,1,n)
            c+=a[i]<=(a[m>>1]>>1);
        sub(res,qpow(2,c)-1);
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