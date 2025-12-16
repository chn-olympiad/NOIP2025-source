#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
#define N 5005
#define M 50005
ll read(){
    ll x=0;
    char ch=getchar();
    while(ch<48)ch=getchar();
    while(ch>47)x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x;
}

ll qp(ll a,ll b=mod-2){
    ll res=1;
    for(ll B=a;b;b>>=1,B=B*B%mod)
        if(b&1)
            res=res*B%mod;
    return res;
}
ll n,ans,m,a[N],pw[M],fac[M],inv[M];
ll C(ll n,ll m){
    if(n<0||m>n||m<0)return 0;
    //cout<<n<<" "<<m<<" "<<fac[n]<<" "<<inv[m]<<" "<<inv[n-m]%mod;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    ans=0;
    sort(a+1,a+n+1,greater<ll>());
    a[n+1]=0;
    for(int i=1,j=0;i<=n;i++){
        while(j+1<i&&a[j+1]/2>=a[i])j++;
        for(int k=i-1,l=n+1;k>j;k--){
            while(l-1>i&&a[l-1]+a[i]<a[k])
                l--;
            ll res=m-1-(k-1),t=j+i-k-1;
            //cout<<j<<" "<<k<<" "<<i<<" "<<l<<endl;
            //cout<<pw[n-l+1]<<" "<<C(res,t)<<endl;
            ans=(ans+pw[n-l+1]*(C(t,res-1) )   )%mod;
        }
    }
    //cout<<ans<<endl;
    cout<<(pw[n]-ans+mod)%mod<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    inv[0]=fac[0]=1;
    for(int i=1;i<=50000;i++)
        pw[i]=pw[i-1]*2%mod,fac[i]=fac[i-1]*i%mod;
    inv[50000]=qp(fac[50000]);
    for(int i=49999;i;i--)
        inv[i]=inv[i+1]*(i+1)%mod;
    int T=read();
    T=read();
    while(T--)solve();
    return 0;
}
