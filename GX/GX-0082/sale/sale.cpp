#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long t,m;
    cin>>t>>m;
    while(m--){
        long long a[50005];
        long long x,y;
        cin>>x>>y;
        for(int i=1;i<=x;i++){
            cin>>a[i];
        }
        cout<<pow(2,x)<<endl;
    }
    return 0;
}
