#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
ll T,c,n,m,g[5005],fac[5005],inv[5005],a[5005],r,ans;
ll qsm(ll x,ll y){
    ll z=1;
    while(y){
        if(y&1) z=z*x%p;
        x=x*x%p;
        y>>=1;
    }
    return z;
}
ll C(ll x,ll y){
    if(x>y||x<0||y<0) return 0;
    if(y==0) return 1;
    return fac[y]*inv[y-x]%p*inv[x]%p;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    g[0]=1;fac[0]=1;
    for(ll i=1;i<=5002;i++) g[i]=g[i-1]*2%p;
    for(ll i=1;i<=5002;i++) fac[i]=fac[i-1]*i%p;
    inv[5002]=qsm(fac[5002],p-2);
    for(ll i=5001;i>=0;i--) inv[i]=inv[i+1]*(i+1)%p;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(m==1){
            cout<<qsm(2,n)<<"\n";
            continue;
        }
        sort(a+1,a+n+1);
        r=2;
        ans=0;
        for(ll i=1;i<=n;i++){
            ll tmp=0,sum=1;
            while(r<=n&&a[r]/2<a[i]) r++;
            //cout<<r<<endl;
            for(ll j=i+1;j<r;j++){
                while(tmp<i&&a[tmp+1]+a[i]<a[j]){
                    tmp++;
                    sum=(sum+g[tmp-1])%p;
                }
                if(a[j]!=a[i]){
                    //ans=(ans+sum*s)%p;
                    ans=(ans+sum*C(m-2-n+j,n-i-1)%p)%p;
                    //cout<<sum<<" "<<C(m-2-n+j,n-i-1)<<endl;
                }
                //cout<<i<<" "<<ans<<"\n";
            }
            //cout<<ans<<endl;
        }
        ///cout<<ans<<endl;
        cout<<(qsm(2,n)-ans+p)%p<<"\n";
    }
    return 0;
}
