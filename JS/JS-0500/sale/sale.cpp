#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5001],cnt=1;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int q=0;q<t;q++){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cnt*=2;
        }
        cnt=cnt%998244353;
        cout<<cnt<<endl;
    }
    return 0;
}
