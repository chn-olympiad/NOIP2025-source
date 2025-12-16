#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define _ 5005
const ll mod=998244353;
ll c,T,n,m,a[_],ans,pow2[_*2],jc[_*2],inv[_*2];
bool cmp(ll a,ll b) {return a>b;}
ll ksm(ll a,ll b) {
    ll s=1;
    while(b) {
        if(b&1) s*=a,s%=mod;
        a*=a,a%=mod;
        b>>=1;
    }
    return s;
}
ll C(ll m,ll n) {
    if(m>n||m<0||n<0) return 0;
    return jc[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve() {
    cin>>n>>m;
    ans=pow2[n];
    for(ll i=1;i<=n;i++) cin>>a[i];
    a[n+1]=0;
    sort(a+1,a+n+1,cmp);
    for(ll l=1,r=1;l<=n;l++) {
        while(a[l]<a[r+1]*2) r++;
        ll s=0;
        for(ll i=l+1,j=n+2;i<=r;i++) {
            while(a[i]+a[j-1]<a[l]&&j>r+1) j--,s+=(j>n?1:pow2[n-j]),s%=mod;
            // if(s==0) continue;
            // for(ll k=l-1;k<=m-2;k++) ans=(ans-C(k-l+1,l-1)*C(m-k-2,i-l-1)%mod*s%mod+mod)%mod;
            ans=(ans-(C(m-2-(l-1),i-2)*s)%mod+mod)%mod;
        }
    }
    cout<<ans%mod<<'\n';
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    pow2[0]=jc[0]=inv[0]=1;
    for(ll i=1;i<=10000;i++) pow2[i]=pow2[i-1]*2%mod;
    for(ll i=1;i<=10000;i++) jc[i]=jc[i-1]*i%mod;
    inv[10000]=ksm(jc[10000],mod-2);
    for(ll i=9999;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
    while(T--) solve();
    return 0;
}