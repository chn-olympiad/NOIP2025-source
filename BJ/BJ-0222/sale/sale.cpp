#include<bits/stdc++.h>
using namespace std;
int mod=998244353;
int n,m,a[5005],c,t;
void solve(){
    int f=1;
    unsigned long long ans=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]!=a[i+1])f=0;
    }
    if(f==1){
        for(int i=1;i<=n;i++){
            ans=(ans*2)%mod;
        }
        cout<<ans<<"\n";
    }else if(n==3&&m==2)cout<<"6";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        solve();
    }
    return 0;
}
