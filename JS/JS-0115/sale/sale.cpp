#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int mod=998244353,N=5010;
int tt,n,m,c,a[N];
ll qp(int x){
    if(x==0)return 1;
    ll ans=qp(x/2);
    return x&1?ans*ans%mod*2%mod:ans*ans%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>tt;
    while(tt--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<qp(n);
    }



    return 0;
}
