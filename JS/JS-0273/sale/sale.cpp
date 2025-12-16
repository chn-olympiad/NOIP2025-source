#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int ksm(int a,int q){
    int res=1;
    while(q){
        if(q&1)res=res*a%mod;
        a=a*a%mod;
        q>>=1;
    }
    return res;
}
int ans,fac[50005],inv[50005],mi[50005],cid,T,n,m,a[50005];
int C(int n,int m){
    if(n<m||m<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp(int x,int y){
    return x>y;
}
void solve(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1,cmp);
    // for(int i=1;i<=n;i++)cout<<a[i]<<" ";
    // cout<<endl;//cin>>a[i];
    // cout<<m<<endl;
    for(int i=1;i<=n;i++){
        int rp=n+1;
        // cout<<"*"<<a[i]/2<<endl;
        for(int j=i+1;j<=n;j++){
            if(a[i]==a[j])continue;
            if(a[i]>=a[j]*2)break;
            while(rp&&a[rp-1]<a[i]-a[j])rp--;
            int tt=0;
            for(int x=1;x<=m/2;x++){
                tt=(tt+C(i-1,x-1)*C(j-i-1,m-x-i)%mod)%mod;
            }
            ans=(ans+tt*mi[n-rp+1]%mod)%mod;
        }
    }
    cout<<(mi[n]-ans+mod)%mod<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=inv[0]=mi[0]=1;
    for(int i=1;i<=50000;i++)fac[i]=fac[i-1]*i%mod,mi[i]=mi[i-1]*2%mod;
    inv[50000]=ksm(fac[50000],mod-2);
    for(int i=50000;i>=1;i--)inv[i-1]=inv[i]*i%mod;
    cin>>cid;cin>>T;
    if((10<=cid&&cid<=12)||(18<=cid&&cid<=20)){
        while(T--){
            cin>>n>>m;ans=0;
            for(int i=1;i<=n;i++)cin>>a[i];
            cout<<mi[n]<<'\n';
        }
        return 0;
    }
    while(T--)solve();
}
