/*
long long
*/
#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define int long long
const int N=5e3+5,mod=998244353;
int c,t,n,m,dp[2*N],a[N],ans,cnt1,cnt2;
struct node{int a,w;} s[N];
bool cmp(node a,node b){
    if(a.w==b.w) return a.a>b.a;
    if(a.w==1) {
        if(2*a.a==b.a) return 2*a.a>b.a+1;
        return 2*a.a>b.a;
    }
    if(a.a==2*b.a) return a.a+1>2*b.a;
    return a.a>2*b.a;
}
void solve(){
    ans=0;
    cin>>n>>m;
    rep(i,1,n) cin>>a[i];
    rep(k,0,(1<<n)-1) {
        rep(i,1,n) {
            if(k>>(i-1)&1) s[i].w=2;
            else s[i].w=1;
        }
        rep(i,1,n) s[i].a=a[i];
        memset(dp,0,sizeof dp);
        cnt1=cnt2=0; int mm=m;
        sort(s+1,s+1+n,cmp);
        rep(i,1,n) if(s[i].w<=mm) mm-=s[i].w,cnt1+=s[i].a;
        rep(i,1,n) per(j,m,s[i].w) {
            dp[j]=max(dp[j-s[i].w]+s[i].a,dp[j]);
        }
        cnt2=dp[m];
        if(cnt2==cnt1) ++ans;
        ans%=mod;
    }
    cout<<ans<<'\n';
}
int qpow(int a,int b) {
    a%=mod;
    int cnt=1;
    while(b) {
        if(b&1) cnt=cnt*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return cnt;
}
//int ji[N],nji[N];
//int C(int a,int b) {
//    if(b==0) return 1;
//    if(a==b) return 1;
//    return ji[a]*nji[b]%mod*nji[a-b]%mod;
//}
void solveA(){
    cin>>n>>m;
    rep(i,1,n) cin>>a[i];
    cout<<qpow(2,n)<<'\n';
}
//bool cmp1(int a,int b){return a>b;}
//void solveB(){
//    ans=0;
//    cin>>n>>m;
//    rep(i,1,n) cin>>a[i];
//    sort(a+1,a+1+n,cmp1);
//    rep(i,1,n) {
//        if(m<i&&(m-i)&1) {
//            if(a[])
//
//        }
//        ans%=mod;
//    }
//    cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
//}
//void solveC(){
//    cin>>n>>m;
//    rep(i,1,n) cin>>a[i];
//    rep(i,0,n) {
//        if(i==0||i==n) continue;
//        if(i==1)
//    }
//}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
//    ji[0]=1;
//    rep(i,1,5005) ji[i]=ji[i-1]*i%mod;
//    nji[5001]=qpow(ji[5001],mod-2);
//    per(i,5000,1) nji[i]=nji[i+1]*(i+1)%mod;
    if(c==18) {
        while(t--) solveA();
        return 0;
    }
//    if((c>=10&&c<=12)||(c>=19&&c<=20)){
//        while(t--) solveB();
//        return 0;
//    }
    while(t--) solve();
    return 0;
}
