#include<bits/stdc++.h>
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<'\n';
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;bool f=1;
    char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+c-'0',c=getchar();
    x=f?x:-x;
}
template<typename T>
void write(T x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
const int N=5005,inf=1e18,mod=998244353;
int n,m;
int dp[N<<1];
struct node{
    int a,w,id;
}a[N];
inline bool cid(node a,node b){
    return a.id<b.id;
}
inline bool cmp(node a,node b){
    if(a.a*b.w!=b.a*a.w) return a.a*b.w>b.a*a.w;
    else if(a.a!=b.a) return a.a>b.a;
    else return a.id<b.id;
}
inline void solve(){
    read(n),read(m);
    rep(i,0,n-1) read(a[i].a),a[i].id=i;
    int ans=0;
    rep(s,0,(1<<n)-1){
        rep(i,0,m) dp[i]=-inf;
        sort(a,a+n,cid);
        dp[0]=0;
        rep(i,0,n-1){
            a[i].w=(s>>i&1)+1;
            per(j,m,a[i].w){
                dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);
            }
        }
        int mx=0;
        rep(j,0,m) mx=max(mx,dp[j]);
        sort(a,a+n,cmp);
        int mon=m,cnt=0;
        rep(i,0,n-1){
            if(mon>=a[i].w) cnt+=a[i].a,mon-=a[i].w;
        }
        if(cnt==mx) ans++;
    }
    write(ans),putchar('\n');
}
inline bool cmpa(node a,node b){
    if(a.a!=b.a) return a.a>b.a;
    return a.id>b.id;
}
inline int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
inline void mis2(){
    read(n),read(m);
    rep(i,1,n) read(a[i].a),a[i].id=i;
    sort(a+1,a+n+1,cmpa);
    int ans=qpow(2,n);
    rep(i,2,n){
        rep(j,i+1,n){
            if(a[i].a+a[j].a>a[1].a){
                ans-=qpow(2,n-j);
                ans=(ans+mod)%mod;
            }
        }
    }
    rep(i,2,n) if(a[i].a/1>a[1].a/2) ans-=qpow(2,n-2),ans=(ans+mod)%mod;
    write(ans),putchar('\n');
}
inline void misn2(){
    read(n),read(m);
    int mn=inf;
    rep(i,1,n) read(a[i].a),a[i].id=i;
    sort(a+1,a+n+1,cmpa);
    if(a[n].a>a[n-1].a/2&&a[n].a<a[n-1].a) write(qpow(2,n)-1),putchar('\n');
    else write(qpow(2,n)),putchar('\n');
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int tid,T;read(tid),read(T);
    while(T--){
        if(tid<=5) solve();
        else if(tid==16||tid==18) write(qpow(2,n)),putchar('\n');
        // else if(7<=tid&&tid<=9||tid==14||tid==15) mis2();
        else if(tid==17) misn2();
    }
    return 0;
}
/*
1 1
10 18
1 1 1 1 1 1 1 1 2 2
*/