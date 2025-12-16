#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,MAX=5010;
int c,t,n,m;
int ans=1;
int a[MAX];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            ans=ans*2;
            ans=ans%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}