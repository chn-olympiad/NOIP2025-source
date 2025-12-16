#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a[N],qzh[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
        while(t--){
            int n,m;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>a[i];
            int ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=998244353;
            }
            cout<<ans<<"\n";
        }
}
