#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
int c,t,n,m,a[5005];
ll p2[5005],fac[5005],facinv[5005];
ll Pow(ll x,ll y){
    ll z=1;
    while(y){
        if(y&1) z=z*x%mod;
        x=x*x%mod,y>>=1;
    }
    return z;
}
ll C(ll x,ll y){
    if(x<y) return 0;
    return fac[x]*facinv[y]%mod*facinv[x-y]%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        p2[0]=1; for(int i=1;i<=n;i++) p2[i]=2ll*p2[i-1]%mod;
        fac[0]=1; for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
        facinv[n]=Pow(fac[n],mod-2);
        for(int i=n-1;i>=0;i--) facinv[i]=facinv[i+1]*(i+1)%mod;
        ll ans=p2[n];
        for(int i=n;i>=1;i--){
            for(int j=i-1;j>=1;j--){
                if(2*a[j]<=a[i]) break;
                if(a[j]==a[i]) continue;
                ll sum=0;
                for(int k=0;k<=n-i;k++){
                    if(k+n-i+2>m) break;
                    sum=(sum+C(n-i,k)*C(i-j-1,m-2-(k+n-i)))%mod;
                }
                int p=lower_bound(a+1,a+j,a[i]-a[j])-a-1;
                sum=sum*p2[p]%mod;
                ans=(ans-sum+mod)%mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}