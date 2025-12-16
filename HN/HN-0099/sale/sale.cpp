#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,a[N],fac[N],inv[N],ans;

int qpow(int x,int k)
{
    int base=x,res=1;
    for(;k;k>>=1,base=(base*base)%mod)if(k&1) res=(res*base)%mod;
    return res;
}

int C(int x,int y){return fac[x]*inv[y]%mod*inv[x-y]%mod;}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    fac[0]=1;
    for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%mod;
    inv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=N-2;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
    // cerr<<inv[1]<<endl;
    for(;t--;)
    {
        cin>>n>>m;
        for(int i=1;i<=n;a[i++]<<=1) cin>>a[i];
        // sort(a+1,a+1+n);
        ans=qpow(2,n);
        cout<<ans<<'\n';
    }
    return 0;
}