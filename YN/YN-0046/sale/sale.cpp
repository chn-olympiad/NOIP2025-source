#include<bits/stdc++.h>
using namespace std;
int c,t;
int n;
long long m;
int a[5005];
long long mul(int x){
    long long ml=1;
    for(int i=1;i<=n;i++)
        ml*=2;
    return ml;
}
long long ans; 
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
        cin>>c>>t;
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)
                cin>>a[i];
            ans=mul(n)%998244353;
            cout<<ans<<'\n';
        }
    return 0;
}