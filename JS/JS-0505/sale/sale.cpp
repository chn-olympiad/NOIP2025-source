#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,m;
ll a[5007];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<pow(2,n);
    }
    return 0;
}
