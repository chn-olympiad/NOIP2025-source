#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[50005],ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            ans=(ans*2)%998244353;
        }
        cout<<ans<<endl;
    }
    return 0;
}
