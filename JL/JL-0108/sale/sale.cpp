#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e4 + 10;
const int mod = 998244353;
struct node {
    int a, w;
    bool operator < (const node &x) const {
        if (a*x.w == x.a*w) return a > x.a;
        return a*x.w > x.a*w;
    }
} e[N];
int a[N], p[N], c[N], nxt[N];
ll dp[31], fac[N], inv[N];

ll C(int n, int m) {
    if (m > n) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    p[0] = 1; fac[0] = 1; inv[5000] = 150031294;
    for (int i = 1; i <= 5000; i++) p[i] = p[i-1] * 2 % mod;
    for (int i = 1; i <= 5000; i++) fac[i] = fac[i-1] * i % mod;
    for (int i = 4999; i >= 0; i--) inv[i] = inv[i+1] * (i+1) % mod;
    int g, t;
    cin >> g >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (g <= 5) {
            int ans = 0;
            for (int i = 0; i < (1 << n); i++) {
                for (int j = 0; j <= m; j++) dp[j] = 0;
                for (int j = 1; j <= n; j++) {
                    c[j] = (i & (1 << j-1)) ? 2 : 1;
                    e[j] = {a[j], c[j]};
                    for (int k = m; k >= c[j]; k--) {
                        dp[k] = max(dp[k], dp[k-c[j]]+a[j]);
                    }
                }
                sort(e+1, e+n+1);
                int tmp = m;
                ll sum = 0;
                for (int j = 1; j <= n; j++) {
                    if (tmp >= e[j].w) tmp -= e[j].w, sum += e[j].a;
                }
                if (sum == dp[m]) ans++;
            }
            cout << ans << "\n";
        } else if (g == 16 || g == 18) {
            int ans = 1;
            for (int i = 1; i <= n; i++) ans = 2 * ans % mod;
            cout << ans << "\n";
        } else if (g == 17) {
            int ans = 1;
            for (int i = 1; i <= n; i++) ans = 2 * ans % mod;
            --ans;
            sort(a+1, a+n+1);
            if (a[2] == a[1]) ++ans;
            else if (a[1]*2 <= a[2]) ++ans;
            cout << ans << "\n";
        } else {
            int ans = 1;
            for (int i = 1; i <= n; i++) ans = 2 * ans % mod;
            sort(a+1, a+n+1, greater<int>());
            nxt[n] = n+1;
            for (int i = n-1; i >= 1; i--) {
                if (a[i] != a[i+1]) nxt[i] = i+1;
                else nxt[i] = nxt[i+1];
            }
            for (int i = 0; i <= n; i++) {
                if (i % 2 == m % 2) continue;
                if (i + 2*(n-i) <= m) continue;
                if (m <= i) continue;
                int t = (m-i)>>1;
                for (int j = t+1; j <= n; j++) {
                    if (nxt[j] == n+1) break;
                    if (i-(j-1-t) < 0) continue; 
                    ans = (ans - C(j-1, t) * (C(n-j, i-(j-1-t))-C(nxt[j]-j, i-(j-1-t))+mod) % mod + mod) % mod;
                    cout << i << " " << j << " " << t << " " << C(j-1, t) * (C(n-j, i-(j-1-t))-C(nxt[j]-j, i-(j-1-t))+mod) % mod << "\n";
                } 
            }
            cout << ans << "\n";
        }
    }
    return 0;
}