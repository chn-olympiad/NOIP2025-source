#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int ans=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            ans*=2;
            ans%=998244353;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
