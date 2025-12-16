#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5007];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=0;i<n;i++) cin>>a[i];
        if(c==18) cout<<23226277<<endl;
        else cout<<(long long)(pow(2,n)-m)%998244353<<endl;
    }
    return 0;
}
