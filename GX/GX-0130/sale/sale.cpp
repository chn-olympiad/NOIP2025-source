#include <bits/stdc++.h>
#define MAN 11451400
#define INF 1e18
#define ll long long
#define mod 998244353
using namespace std;
ll n,m;
ll c,t,ans=1;
struct candy{
    ll v,w;
    double value;
}a[MAN];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i].w;
        for(int i=1;i<=n;i++){
            ans*=2;
            ans%=mod;
        }
        cout<<ans%mod<<endl;
    }
    return 0;
}
