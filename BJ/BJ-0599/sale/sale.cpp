#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define ll long long
const int N = 5005;
const ll mod = 998244353;
int type, T;
int n, m, a[N];
ll ksm(ll x, int y) {
    ll as = 1;
    while(y) {
        if(y & 1) as = as * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return as;
}
bool check() {
    int mx = 0, mn = 2e9;
    for(int i = 1; i <= n; i++) mx = max(mx, a[i]), mn = min(mn, a[i]);
    return (mx == mn);
}
struct node {
    int w, a;
    bool operator< (const node &T) const {
        if(w * 2 / a != T.w * 2 / T.a) return w * 2 / a > T.w * 2 / T.a;
        return w > T.w;
    }
} t[N];
ll dp[N][N * 2];
void solve() {
    ll ans = 0;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    if(n <= 10) {
        for(int i = 0; i < (1 << n); i++) {
            for(int j = 0; j < n; j++) t[j + 1] = {a[j + 1], ((i >> j) & 1) + 1};
            sort(t + 1, t + n + 1);
            dp[0][0] = 0;
            ll mx = 0, nw = m, tot = 0;
            for(int j = 1; j <= n; j++) {
                for(int k = 0; k <= m; k++) {
                    dp[j][k] = dp[j - 1][k];
                    if(k + t[j].a <= m) dp[j][k] = max(dp[j][k], dp[j - 1][k + t[j].a] + t[j].w);
                    mx = max(mx, dp[j][k]);
                }
                if(nw >= t[j].a) nw -= t[j].a, tot += t[j].w;
            }
            //cout << i << " " << tot << " " << mx << "\n";
            if(tot == mx) ans++;
        }
    } else if(check() || m == 2 * n - 1) {
        ans = ksm(2, n);
    } else if(m == 2) {
        sort(a + 1, a + n + 1, greater<int>());
        //for(int i = 1; i <= n; i++) cout << a[i] << " ";
        //cout << "\n";
        int cnt = 0;
        for(int i = 1; i <= n; i++) if(a[i] == a[1]) cnt++;
        int nw = n + 1;
        for(int i = cnt + 1; i <= n; i++) {
            //if(a[i] == a[i - 1]) continue;
            if(a[1] >= 2 * a[i]) break;
            while(a[nw - 1] < a[1] - a[i]) nw--;
            ans = (ans + ksm(2, n - nw + 1) * (ksm(2, cnt) - 1) % mod) % mod;
        }
        ans = (ksm(2, n) - ans + mod) % mod;
    }
    printf("%lld\n", ans);
}
signed main() {
    //freopen("sale7.in", "r", stdin);
    //freopen("sale7.out", "w", stdout);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    //init();
    scanf("%lld%lld", &type, &T);
    while(T--) solve();
    return 0;
}
