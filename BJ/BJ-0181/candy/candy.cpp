#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

/*
 * My name is CC__DIAMOND.
 * I love CPP.
 * I love competitive programming.
 * NOIP 2025 RP++!
*/

int c,T,t;
namespace Solution {
    constexpr int MAX_N = 1e5+10;
    int n;
    ll m;
    ll a[MAX_N],b[MAX_N],sum[MAX_N];
    void solve() {
        // cout<<"NOIP 2025 RP ++!\n";
        cin>>n>>m;

        for(int i=1;i<=n;++i) {
            cin>>a[i]>>b[i];
        }

        ll min_2 = 1e18;
        for(int i=1;i<=n;++i) {
            min_2 = min(min_2,a[i]+b[i]);
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;++i) {
            sum[i] = sum[i-1]+a[i];
        }

        ll ans = 0;
        for(int i=0;i<=n;++i) {
            ll curr = (m-sum[i])/min_2*2+i;
            ans = max(ans,curr);
        }
        cout<<ans<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    T = 1;
    // cin>>c;
    // cin>>T;
    for(t=1;t<=T;++t) {
        Solution::solve();
    }
    return 0;
}