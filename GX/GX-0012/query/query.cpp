#include <bits/stdc++.h>
#define ll unsigned long long

using namespace std;
const int maxn = 5e4 + 5;
ll a[maxn];
ll kk[maxn];
int n, q;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    cin >> q;
    for (int j = 1; j <= q; j ++) {
        memset(kk, 0, sizeof(kk));
        int lj, rj; cin >> lj >> rj;
        int k = lj;

        for (int l = 1; l + k - 1 <= n; l ++) {
            int r = l + k - 1;
            ll ans = 0;
            for (int i = l; i <= r; i ++) {
                ans += a[i];
            }
            for (int i = l; i <= r; i ++)
                kk[i] = max(kk[i], ans);
        }
        ll ans = 0;
        for (int i = 1; i <= n; i ++) 
            ans = (ans ^ (i * kk[i]));
        cout << ans << '\n';
    }
    return 0;
}