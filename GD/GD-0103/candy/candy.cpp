#include <bits/stdc++.h>
using namespace std;

namespace imc {
    typedef long long ll;
    typedef pair<ll,ll> pll;
    constexpr int N = 1e5 + 3;
    int n;
    ll m;
    pll cds[N];
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
            cin >> cds[i].first >> cds[i].second;
        sort(cds+1,cds+1+n,[&](const pll& a, const pll& b){
            return a.first + a.second < b.first + b.second;
        });
        ll spec = cds[1].first + cds[1].second;
        sort(cds+1,cds+1+n,[&](const pll& a, const pll& b){
            return a.first < b.first;
        });
        ll ans = m / spec * 2;
        for (int i = 1; i <= n; ++i) {
            m -= cds[i].first;
            if (m < 0) break;
            ans = max(ans, m / spec * 2 + i);
        }
        cout << ans << '\n';
    }
}

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    imc::solve();
}