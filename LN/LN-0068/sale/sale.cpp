#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll n;
ll m;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i = 1;i<=n;i++){
            int tmp;
            cin>>tmp;
        }
        ll ans = 1;
        ll k = 2;
        while(n > 0){
            ans = (ans * k) % 998244353;
            k <<= 1;
            n >>= 1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
