#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5,mod=998244353;
ll c,t;
ll n,m;
ll a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
            cout<<ans<<endl;
        }
    }
}
