#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 7;
ll n, m;
ll a[N], b[N];
priority_queue<ll, vector<ll>, greater<ll>> q;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    ll mins = 2e9 + 7;
    for(int i = 1; i <= n; i++) {
        scanf("%lld%lld", &a[i], &b[i]);
        mins = min(mins, a[i] + b[i]);
        q.push(a[i]);
    }
    ll ans = m / mins * 2;
    m %= mins;
    while(!q.empty()) {
        ll x = q.top();
        q.pop();
        if(x > m) {
            if(q.empty()) {
                printf("%lld\n", ans);
                return 0;
            }
            ll y = q.top();
            q.pop();
            if(x + y < mins) {
                m += mins - x - y;
            } else {
                printf("%lld\n", ans);
                return 0;
            }
        } else {
            m -= x;
            ++ans;
        }
    }
    printf("%lld\n", ans);
}
