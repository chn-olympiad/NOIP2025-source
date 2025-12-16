#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int c,t,n,m,a[N];
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        m=m/a[i];
        if(n<=a[i])cout<<n%998244353<<endl;
        else {
            n-=m;int lj=1;
            for(int i=1;i<=n;i++){
                lj*=2;
                lj=lj%998244353;
            }
            cout<<lj<<endl;
        }
    }
    return 0;
}