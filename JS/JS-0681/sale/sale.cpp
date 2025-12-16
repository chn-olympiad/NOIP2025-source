#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int n,m,a[N];
int f[N],nf[N],pw[N];
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=1ll*res*x%mod;
        x=1ll*x*x%mod;y>>=1;
    }
    return res;
}
void init(int n){
    f[0]=1;
    for(int i=1;i<=n;i++)
        f[i]=1ll*f[i-1]*i%mod;
    nf[0]=1;
    nf[n]=qpow(f[n],mod-2);
    for(int i=n-1;i>=1;i--)
        nf[i]=1ll*nf[i+1]*(i+1)%mod;
    pw[0]=1;
    for(int i=1;i<=n;i++)
        pw[i]=pw[i-1]*2%mod;
}
int C(int x,int y){
    if(x<0||y<0||x<y) return 0;
    return 1ll*f[x]*nf[y]%mod*nf[x-y]%mod;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    a[++n]=0;
    int ans=0;
    for(int x=2;x<=n;x++){
        int p=1;
        while(p<x&&a[p]>=2*a[x]) p++;
        int z=x+1;
        for(int y=p;y<x;y++){
            while(z<=n&&a[z]>=a[y]-a[x]) z++;
            for(int c=max(0,m-x);c<=min(m-y-1,y-1);c++){
                ans=(ans+1ll*pw[n-z]*C(y-1,c)%mod*C(x-y-1,m-y-c-1)%mod)%mod;
            }
        }
    }
    cout<<(pw[n-1]-ans+mod)%mod<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init(5000);
    int c,T;cin>>c>>T;
    while(T--) solve();
    return 0;
}
