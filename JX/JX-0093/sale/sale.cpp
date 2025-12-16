#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998224353;
const int N=5e4+2;
ll c,t,n,m,a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        ll ans=1;
        for(int i=1;i<=n;i++){
            ans=(ans*2)%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}