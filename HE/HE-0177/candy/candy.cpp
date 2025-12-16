#include <bits/stdc++.h>

typedef int64_t ll;

#define GET_PRICE(x) ((ts.cc[x]%2==0) ? v[x].first : v[x].second)

struct State {
    std::vector<ll> cc;     // the count of each kind of candy
    ll c;   // count
};

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ll n, m;
    scanf("%lld %lld", &n, &m);
    std::vector<std::pair<ll, ll>> v(n);
    for (ll i = 0; i < n; ++i) {
        ll x, y;
        scanf("%lld %lld", &x, &y);
        v[i] = std::make_pair(x,y);
    }

    State dp[m+1];
    for (ll t = 0;t <= m; ++t) dp[t] = {std::vector<ll>(n,0), 0};
    for (ll t = 0;t <= m; ++t) {
        for (ll i = 0; i < n; ++i) {
            State ts = dp[t];
            ll ii = t + GET_PRICE(i);
            if (ii > m) continue;
            if (ts.c + 1 > dp[ii].c) {
                ts.cc[i]++;
                ts.c++;
                dp[ii] = ts;
            }
        }
    }
    std::cout << dp[m].c << std::endl;
    /*for (ll l : dp[m].cc) {
        std::cout << l << " ";
    }
    */
    return 0;
}
