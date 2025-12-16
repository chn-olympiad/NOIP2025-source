#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

int c,T,t;
namespace Solution {
    constexpr int MAX_N = 5e3+10;
    constexpr int P = 998244353;
    int n,m;
    ll a[MAX_N],cnt[MAX_N];
    ll comb[MAX_N][MAX_N];
    ll powof2[MAX_N];

    void init() {
        comb[0][0] = 1;
        for(int i=1;i<MAX_N;++i) {
            comb[i][0] = 1;
            for(int j=1;j<=i;++j) {
                comb[i][j] = comb[i-1][j]+comb[i-1][j-1];
                comb[i][j] %=P ;
            }
        }
        powof2[0] = 1;
        for(int i=1;i<MAX_N;++i) powof2[i] = (powof2[i-1]<<1)%P;
    }

    void solve() {
        // cout<<"NOIP 2025 RP ++!\n";
        cin>>n>>m;
        for(int i=1;i<=n;++i) cin>>a[i];

        sort(a+1,a+n+1);
        memset(cnt,0,sizeof(cnt));
        for(int i=1;i<=n;++i) {
            for(int j=1;j<i;++j) {
                if(a[i]<2*a[j]) cnt[i]++;
            }
        }

        // for(int i=1;i<=n;++i) cout<<cnt[i]<<' ';
        // cout<<'\n';
        ll ans = 0;
        for(int i=1;i<=n;++i) {
            for(int j=1;j<=cnt[i];++j) {
                int x = m-1-j-n+i;
                int y = i-x;
                if(x<0||y<0) continue;
                ans += (comb[n-i][x]*powof2[i-1-j])%P;
                ans %= P;
            }
        }

        ans = (powof2[n]-ans+P)%P;

        cout<<ans<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    T = 1;
    cin>>c;
    cin>>T;
    Solution::init();
    for(t=1;t<=T;++t) {
        Solution::solve();
    }
    return 0;
}