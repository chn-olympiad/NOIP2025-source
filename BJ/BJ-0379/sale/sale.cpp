#include <bits/stdc++.h>
#define int long long

using namespace std;

const int mod=998244353;

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;

    cin>>c>>t;

    while(t--){
        int n,m,ans=1;

        cin>>n>>m;

        vector<int>a(n+1,0);

        for(int i=1;i<=n;i++) cin>>a[i];

        if(m<=n+1) cout<<1<<endl;
        else{
            int maxx=(m-n)/2;

            for(int i=0;i<maxx;i++){
                ans*=(n-i);
                ans%=mod;
                ans/=(i+1);
                ans%=mod;
            }

            ans++;

            cout<<ans<<endl;
        }

    }

}
