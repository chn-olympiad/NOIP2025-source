#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e4+4,mod=998244353;
void solve1(){
    int n,m;cin>>n>>m;
    vector<int> a(n+2);
    int ans=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ans=ans*2%mod;
    }
    cout<<ans<<endl;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        solve1();
    }
    return 0;
}