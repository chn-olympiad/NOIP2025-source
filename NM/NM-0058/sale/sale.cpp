#include<bits/stdc++.h>
using namespace std;
int m;
int c,t,n;
const int mod=998244353;
long long ans=1,a[10000];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
        ans=(ans*2)%mod;
    }
    cout<<ans<<"\n";
    ans=1;
    }
    return 0;
}
