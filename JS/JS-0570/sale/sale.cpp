#include <bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int n,m,a[N],pw[N],f[N],fac[N],inv[N];
int qkp(int x,int y){
    int ret=1;
    while(y){
        if(y&1)ret=1ll*ret*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return ret;
}
int C(int x,int y){
    return 1ll*fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve(){
    cin>>n>>m;
    pw[0]=fac[0]=inv[0]=1;
    for(int i=1;i<=n;i++)fac[i]=1ll*fac[i-1]*i%mod;
    inv[n]=qkp(fac[n],mod-2);
    for(int i=n-1;i;i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
    for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    f[0]=1;
    for(int i=1;i<=n;i++)f[i]=(f[i-1]+pw[i-1])%mod;
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    int ans=0;
    if(m>=2){
        for(int i=1;i<=n;i++){
            int p=i+1,cnt=n-i,c1=0,c0=0;
            for(int j=1;j<i;j++){
                if(2*a[i]<=a[j]||a[i]==a[j])continue;
                while(p<=n&&a[i]+a[p]>=a[j])p++,cnt--;
                c1=j-1,c0=i-j-1;
                if(m>=c1+2&&m<=c1+c1+c0+2){
                    // cout<<i<<' '<<j<<' '<<cnt<<' '<<c1<<' '<<c0<<' '<<1ll*f[cnt]*C(c1+c0,m-c1-2)%mod<<'\n';
                    ans=(ans+1ll*f[cnt]*C(c1+c0,m-c1-2)%mod)%mod;
                }
            }
        }
    }
    cout<<(pw[n]+mod-ans)%mod<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int tc,id;
    cin>>id>>tc;
    while(tc--)solve();
    return 0;
}
/*
5 5
483903342 335678433 251607302 241951671 241951671 
*/