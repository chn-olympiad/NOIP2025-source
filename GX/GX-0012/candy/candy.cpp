#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 1e6 + 5;
ll cx[maxn], cy[maxn], vis[maxn];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ll n, m; cin >> n >> m;
    ll minpac = 2e9 + 5;
    ll ans = 0;
    for (int i = 1; i <= n; i ++) {
        cin >> cx[i] >> cy[i];
        minpac = min(minpac, cx[i] + cy[i]);
    }
    sort(cx + 1, cx + 1 + n);
    for (int i = 1; i <= n; i ++) {
        // printf("cx:%lld\n", cx[i]);
        if (cx[i] * 2 <= minpac) {
            m -= cx[i];
            cx[i] = cy[i];
            ans ++;
        }
        else
            break;
        // cout << "m:" << m << '\n';
    }
    // cout << ans << '\n';
    // cout << "minpac" << minpac << '\n';
    ans += (m / minpac) * 2;
    m = m % minpac;
    if (m > 0) {
        // cout << "m:" << m << '\n';
        sort(cx + 1, cx + 1 + n);
        for (int i = 1; i <= n; i ++) {
            // printf("x[%d]:%lld\n", i, cx[i]);
            if (m - cx[i] >= 0) {
                m = m - cx[i];
                ans ++;
                // cout << "i:" << i << '\n';
            }
            else
                break;
        }
    }
    // ans = (m / minpac) * 2;
    // m = m % minpac;
    // if (m > 0) {
    //     sort(cx + 1, cx + 1 + n);
    //     for (int i = 1; i <= n; i ++) {
    //         if (m - cx[i] >= 0) {
    //             m = m - cx[i];
    //             ans ++;
    //         }
    //         else
    //             break;
    //     }
    // }
    cout << ans << '\n';
    return 0;
}