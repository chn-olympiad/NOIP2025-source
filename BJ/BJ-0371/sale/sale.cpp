#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
using namespace std;
constexpr int N=5005,mod=998244353;
typedef long long ll;
inline ll qpow(ll a,ll b){ll c=1;while(b){if(b&1)c=c*a%mod;a=a*a%mod;b>>=1;}return c;}
int n,m;
array<int,2> aux[N];
int a[N],id[N];
ll fac[N],ifac[N];
inline ll C(int n,int m){
    if(n<0||m<0||n<m)return 0;
    return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
inline void mian(){
    cin>>n>>m;
    rep(i,1,n)cin>>aux[i][0],aux[i][0]=-aux[i][0],aux[i][1]=i;
    sort(aux+1,aux+1+n);
    rep(i,1,n)a[i]=-aux[i][0],id[i]=aux[i][1];
    a[n+1]=0;
    bool AA=1;
    rep(i,2,n)if(a[i]!=a[1])AA=0;
    if(AA)return cout<<qpow(2,n)<<"\n",void();
    if(m==2){
        if(n==1)return cout<<2<<"\n",void();
        ll ans=0;
        rep(i,2,n){
            if(a[i]*2<=a[1])continue;
            int cnt=0;
            rep(j,i+1,n)if(a[j]+a[i]<a[1])cnt++;
            ans=(ans+qpow(2,cnt))%mod;
        }
        ans=(qpow(2,n)-ans)%mod;
        cout<<(ans+mod)%mod<<"\n";
        return;
    }
    if(m==2*n-1){
        cout<<qpow(2,n)<<"\n";
        return;
    }
    if(m==2*n-2){
        ll ans=0;
        if(a[n]<a[n-1]&&a[n]*2>a[n-1])ans=1;
        ans=(qpow(2,n)-ans)%mod;
        cout<<(ans+mod)%mod<<"\n";
        return;
    }
    // rep(i,1,n)cout<<a[i]<<" "<<id[i]<<", ";cout<<"\n";
    ll ans=0;
    rep(x,1,n){
        per(y,x-1,1){
            if(a[y]==a[x])continue;
            if(a[y]>=2*a[x])break;
            ll pw2=1;
            rep(i,x+1,n)if(a[i]+a[x]<a[y])pw2=pw2*2%mod;
            int l=x-y-1;
            ll val=0;
            rep(i,0,l){
                val=(val+C(l,i)*C(y-1,(m-2-i)-(y-1)))%mod;
            }
            val=val*pw2%mod;
            // cout<<x<<" "<<y<<" "<<val<<"\n";
            ans=(ans+val)%mod;
        }
    }
    ans=(qpow(2,n)-ans)%mod;
    cout<<(ans+mod)%mod<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    fac[0]=1;
    rep(i,1,N-1)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=qpow(fac[N-1],mod-2);
    per(i,N-2,0)ifac[i]=ifac[i+1]*(i+1)%mod;
    int testid,T;
    cin>>testid>>T;
    while(T--)mian();
    return 0;
}
/*
rep(z,x+1,n+1){
            int y=0;
            while(y<x-1&&a[y+1]>a[x]+a[z])y++;
            int b=x-1-y;
            ll val=C(y,m-b-y)%mod;
            int y2=x;
            while(y2>1){
                if(a[y2-1]<2*a[x])y2--;
                else if(a[y2-1]==2*a[x]&&id[y2-1]>id[x])y2--;
                else break;
            }
            y2--;
            if(y<=y2)continue;
            cout<<x<<" "<<z<<" "<<y2<<" "<<y<<": ";
            b=x-1-y2;
            val=(val-C(y2,m-b-y2))%mod;
            val=val*qpow(2,max(0,n-z))%mod;
            cout<<val<<"\n";
            ans=(ans+val)%mod;
        }
*/