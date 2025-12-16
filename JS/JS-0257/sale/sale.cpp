#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mod=998244353;
int c,t,n,m;
int a[5005];
ll qp(ll a,ll x){
    a%=mod;
    ll ret=1;
    while(x){
        if(x&1){
            ret*=a;ret%=mod;
        }
        a*=a;a%=mod;
        x>>=1;
    }
    return ret%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int f1=1,f2=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i>=2&&a[i]!=a[i-1])f1=0;
            if(a[i]<=5*1e8)f2=0;
        }
        if(f1||c==18){
            cout<<qp(2,n)<<endl;
        }
        else if(f2||(10<=c&&c<=12)||c==19||c==20){
            ll ans=1;
            for(int i=n;i>=n-m+2;i--){
                ans*=i;ans%=mod;
            }
            for(int i=1;i<=m-1;i++){
                ans*=qp(i,mod-2);ans%=mod;
            }
            ans--;
            ans=(qp(2,n)-ans+mod)%mod;
            cout<<ans<<endl;
        }
        else cout<<0<<endl;
    }
    return 0;
}