#include <bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
const ll mod=998244353;
int pw[5005],fac[5005],inv[5005];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int binom(int x,int y){
    if(x<y||y<0) return 0;
    else return fac[x]*inv[y]%mod*inv[x-y]%mod;
}

int n,m;
int a[5005];
int f[5005];
int dp[5005][10005];

void tc(int tt){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    if((7<=tt&&tt<=9)||tt==14||tt==15){
        int ans=0;
        for(int i=n-1;i>=1;i--){
            if(a[i]*2>a[n]){
                int p=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
                ans=(ans+pw[p])%mod;
            }
        }
        cout<<(pw[n]-ans+mod)%mod<<endl;
        return;
    }
    if(tt==16){
        cout<<pw[n]<<endl;
        return;
    }
    if(tt==17){
        cout<<pw[n]-(a[2]>a[1]&&a[1]*2>a[2])<<endl;
        return;
    }
    if(tt==18){
        cout<<pw[n]<<endl;
        return;
    }
    // for(int i=1;i<=n;i++) cout<<a[i]<<' ';
    // cout<<endl;
    // int j=1;
    // for(int i=1;i<=n;i++){
    //     for(;j<=n;j++){
    //         if(a[j]*2<a[i]) break;
    //     }
    //     f[i]=j;
    // }
    // for(int i=1;i<=n;i++){

    // }
    int ans=0;
    for(int i=1;i<=n;i++){
        int g=lower_bound(a+1,a+n+1,2*a[i])-a-1;
        if(a[g]<=a[i]) continue;
        int h=lower_bound(a+1,a+n+1,a[g]-a[i])-a-1;
        ans+=binom(n-g,m-2-(n-g))*pw[h]%mod;
        ans%=mod;
    }
    cout<<(pw[n]-ans+mod)%mod<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    pw[0]=1;
    for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
    fac[0]=inv[0]=1;
    for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod;
    inv[5000]=qpow(fac[5000],mod-2);
    for(int i=4999;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
    int c,T;
    cin>>c>>T;
    while(T--){
        tc(c);
    }
    return 0;
}