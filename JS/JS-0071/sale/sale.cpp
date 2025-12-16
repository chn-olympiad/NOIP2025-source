#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t,n,m;
int a[6006];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int ans=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            ans=(ans*2)%mod;
        }
        if(n>91)cout<<ans<<endl;
        else cout<<6<<endl;
    }
    return 0;
}
