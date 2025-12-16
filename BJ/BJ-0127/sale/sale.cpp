#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=(s);i<=t;++i)
#define per(i,t,s) for(int i=(t);i>=s;--i)
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;int f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
const int N=1e4+10,MOD=998244353;
int c,T,n,m,a[N],frac[N],invfrac[N],qp[N];
int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1) res=1ll*res*x%MOD;
        x=1ll*x*x%MOD;
        k>>=1;
    }
    return res;
}
int C(int x,int y){
    if(y<0) return 0;
    if(y==0) return 1;
    return 1ll*frac[x]*invfrac[y]%MOD*invfrac[x-y];
}
int val[N],ord[N],price[N];
bool cmp(int a,int b){
    return val[a]>val[b];
}
int f[11][22];
int dp(){
    memset(f,0,sizeof(f));
    rep(i,1,n) per(j,m,0){
        f[i][j]=f[i-1][j];
        if(j>=price[ord[i]]) f[i][j]=max(f[i][j],f[i-1][j-price[ord[i]]]+a[ord[i]]);
    }
    int res=0;
    //rep(i,1,n) rep(j,1,m) printf("%d %d %d\n",i,j,f[i][j]);
    rep(j,0,m) res=max(res,f[n][j]);
    return res;
}
void solve_bf(){
    int ans=0;
    rep(i,1,n) ord[i]=i;
    rep(s,0,(1<<n)-1){
        rep(j,1,n){
            if((s>>(j-1))&1) val[j]=a[j]/2,price[j]=2;
            else val[j]=a[j],price[j]=1;
        }
        int ans1=0,now=m;
        sort(ord+1,ord+n+1,cmp);
        rep(i,1,n){
            if(now>=price[ord[i]]) now-=price[ord[i]],ans1+=a[ord[i]];
        }
        //if(s==0) cout<<ans1<<" "<<dp()<<endl;
        if(ans1==dp()) ans++;
    }
    printf("%d\n",ans);
}
bool flagB=1;
void solve_B(){

}
void solve(){
    read(n);read(m);
    rep(i,1,n) read(a[i]),a[i]*=2;
    rep(i,1,n) if(a[i]<=1000000000) flagB=0;
    sort(a+1,a+n+1);
    if(n<=10) return solve_bf();
    else if(flagB) return solve_B();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    frac[0]=1;qp[0]=1;
    rep(i,1,N-1) frac[i]=1ll*frac[i-1]*i%MOD,qp[i]=2ll*qp[i-1]%MOD;
    invfrac[N-1]=qpow(frac[N-1],MOD-2);
    per(i,N-2,0) invfrac[i]=1ll*(i+1)*invfrac[i+1]%MOD;
    read(c);read(T);
    while(T--) solve();
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
