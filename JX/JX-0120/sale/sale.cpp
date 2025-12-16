#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 1e4+50;
const int MOD = 998244353;
int c,t;


signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    vector<int> a;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i =1;i<=n;i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        int ans =1;
        for(int i =1;i<=n;i++){
            ans *=2;
            ans = ans%MOD;
        }
        cout<<ans<<"\n";
    }

    return 0;
}
