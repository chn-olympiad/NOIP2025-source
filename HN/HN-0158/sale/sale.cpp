#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[50030];
const int M=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ans*=m;
            ans%=M;
        }
        cout<<ans<<"\n";

    }
    return 0;
}