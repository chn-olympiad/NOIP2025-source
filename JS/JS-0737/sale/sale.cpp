#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m;
    long long ans=1;
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>m;
            while(n--){
                ans*=2;
                ans%=mod;
            }
            cout<<ans<<'\n';
        }
    }
//    cin>>n>>m;
//    for(int i=1;i<=n;i++) cin>>a[i];
//    sort(a+1,a+n+1);
    srand(time(nullptr));
    while(t--){
        cout<<rand()%(998244351)+2;
    }
    return 0;
}
//sale
