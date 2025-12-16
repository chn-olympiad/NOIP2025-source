#include <bits/stdc++.h>
using namespace std;
int c,n,m,t,a[5005],ans;
int qpow(int n){
    if (n==1) return 2;
    else if (n%2==1) return ((qpow((n-1)/2)*qpow((n-1)/2))%998244353)*qpow(1)%998244353;
    else return qpow(n/2)*qpow(n/2)%998244353;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for (int i=1;i<=n;++i){
            cin>>a[i];
        }
        cout<<qpow(n)<<"\n";
    }
    return 0;
}
