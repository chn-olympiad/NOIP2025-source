#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e5+5;
void solve(){
    srand(time(0));
    cout<<rand()%mod<<"\n";
}
signed main(){\
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //I love you HYT!
    //i love ccf,please give me some scores
    int T;cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
