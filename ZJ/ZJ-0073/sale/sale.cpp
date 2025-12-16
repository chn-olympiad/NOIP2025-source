#include <bits/stdc++.h>
using namespace std;
constexpr int N=5e3+3,mod=998244353;
int n,m,a[N],jc[N],ijc[N],inv[N],p2[N],sum[N][N*2];
void init(){
    jc[0]=ijc[0]=inv[1]=p2[0]=1;
    for(int i=1;i<N;i++)jc[i]=1ll*jc[i-1]*i%mod;
    for(int i=2;i<N;i++)inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
    for(int i=1;i<N;i++)ijc[i]=1ll*ijc[i-1]*inv[i]%mod;
    for(int i=1;i<N;i++)p2[i]=2ll*p2[i-1]%mod;
    for(int i=0;i<N*2;i++)sum[0][i]=1;
    for(int i=1;i<N;i++){
        sum[i][0]=sum[i-1][0];
        for(int j=1;j<N*2;j++){
            sum[i][j]=sum[i-1][j-1]+sum[i-1][j];
            if(sum[i][j]>=mod)sum[i][j]-=mod;
        }
    }
}
long long C(int x,int y){return y>x?0ll:1ll*jc[x]*ijc[y]%mod*ijc[x-y]%mod;}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    // for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
    int ans=0;
    for(int i=1;i<n;i++){
        int r=n;
        while(a[r]>=a[i]*2)r--;
        for(int j=1,l=max(i+1,n-m+2);j<i;j++){
            while(l<=r&&a[l]<=a[i]+a[j])l++;
            if(l>r)break;
            // cout<<i<<' '<<j<<' '<<l<<' '<<r<<'\n';
            ans+=1ll*p2[j-1]*(sum[n-i-1][m-2-(n-r)]-(l==n-m+2?0:sum[n-i-1][m-2-(n-l+1)])+mod)%mod;
            if(ans>=mod)ans-=mod;
            // for(int k=n;k>i;k--){
            //     if(a[k]>=a[i]*2)continue;
            //     if(a[k]<=a[i]+a[j])break;
            //     if(n-k>m-2)break;
            //     // cout<<i<<' '<<j<<' '<<k<<' '<<1ll*p2[j-1]*C(n-i-1,m-2-(n-k))%mod<<'\n';
            //     ans+=1ll*p2[j-1]*C(n-i-1,m-2-(n-k))%mod;
            //     if(ans>=mod)ans-=mod;
            // }
        }
    }
    for(int i=1;i<=n;i++){
        for(int k=n,c=0;k>i;k--){
            if(a[k]==a[i])break;
            if(c>m-2)break;
            if(a[k]>=a[i]*2){c++;continue;}
            if(n-k>m-2)break;
            // cout<<i<<' '<<k<<' '<<C(n-i-1,m-2-(n-k))<<'\n';
            ans+=C(n-i-1,m-2-(n-k));
            if(ans>=mod)ans-=mod;
        }
    }
    cout<<(p2[n]-ans+mod)%mod<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    init();
    int t;cin>>t>>t;
    while(t--)solve();
    return 0;
}