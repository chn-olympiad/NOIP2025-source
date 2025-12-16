#include<bits/stdc++.h>
using namespace std;
#define rd(i,n) for(int i=0;i<n;i++)
#define rp(i,n) for(int i=1;i<=n;i++)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=b;i>=a;i--)
#define vt vector
#define pb push_back
typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int N=5005;
const int P=998244353;
int pw[N],fac[N],ifac[N];
ll n,m,a[N],x[N],y[N],s[N<<1];
pll p[N<<1];
inline void upd(int &x,int y){
    x+=y;
    if(x>=P)x-=P;
}
inline int fpow(int a,int p){
    int res=1,cur=a;
    rep(i,0,30){
        if(p>>i&1)res=1ll*res*cur%P;
        cur=1ll*cur*cur%P;
    }
    return res;
}
inline int C(int n,int m){
    if(n<m||m<0)return 0;
    return 1ll*fac[n]*ifac[m]%P*ifac[n-m]%P;
}
inline void solve(){
    cin>>n>>m;
    rp(i,n)cin>>a[i];
    rp(i,n)a[i]*=2;
    sort(a+1,a+1+n);
    rp(i,n)p[i]={a[i]/2,i},p[i+n]={a[i],i};
    sort(p+1,p+1+2*n);
    rp(i,2*n){
        if(p[i].first==a[p[i].second]){
            y[p[i].second]=i;
            s[i]=s[i-1];
        }else{
            x[p[i].second]=i;
            s[i]=s[i-1]+1;
        }
    }
    int ans=0;
    rep(i,1,n){
        int FR=0;
        rep(j,i+1,n)if(a[i]<a[j]&&a[i]>a[j]/2){
            while(FR+1<i&&a[FR+1]<a[j]-a[i])FR++;
            int F=s[x[j]-1]-s[x[i]];
            int L=s[2*n]-s[x[j]];
            upd(ans,1ll*C(L+F,m-L-2)*pw[FR]%P);
        }
    }
    cout<<(pw[n]-ans+P)%P<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    pw[0]=1,fac[0]=ifac[0]=1;
    rep(i,1,N-5){
        pw[i]=2ll*pw[i-1]%P;
        fac[i]=1ll*fac[i-1]*i%P;
        ifac[i]=fpow(fac[i],P-2);
    }
    int tid,t;
    cin>>tid>>t;
    rd(_,t)solve();
    return 0;
}
//g++ sale.cpp -o sale -O2 -std=c++14 -static