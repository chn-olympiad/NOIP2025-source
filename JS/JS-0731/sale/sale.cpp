#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,ans=1,mod=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t>>n>>m;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=mod;
    }
    cout<<ans;
    return 0;
}
//^q^
//qwq
