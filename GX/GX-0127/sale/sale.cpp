#include <bits/stdc++.h>
using namespace std;
long long c,t,a[5010]={0};
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        cout<<(n*2)%998244353;
    }
    return 0;
}
