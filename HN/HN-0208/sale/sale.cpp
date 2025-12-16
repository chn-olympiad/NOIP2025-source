#include <bits/stdc++.h>
using namespace std;

const int N=1e4+5,M=998244353;
long long c,t,n,m,a[N],ans=1;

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
            ans*=2;
            ans%=M;
        }
        cout<<ans<<endl;
    }
    return 0;
}
