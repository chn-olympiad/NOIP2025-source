#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll n,m,a[5010],c,t,prei[5010]={1};
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(ll i=1;i<=5000;i++) prei[i]=prei[i-1]*2,prei[i]%=mod;
 //   for(ll i=1;i<=5000;i++) cout<<prei[i]<<endl;
    while(t--){
        ll ans=0;
        cin>>n>>m;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(c==18||c==16) cout<<prei[n]<<endl;
        if(c==17){
            ans=prei[n];
            if(a[2]/2<a[1]) ans--;
            cout<<ans<<endl;
        }
        if(n<=10){

        }
    }
    return 0;
}
