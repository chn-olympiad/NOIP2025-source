#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 5, INF = 1e18;
int n, m, a[N], s[N], f[N], c[N], q[N], h, t, L[N], R[N], k, g[N][35];
ull an[35][35];
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> m;
    bool sub = 1;
    for (int k = 1; k <= m; k++) {
        int l, r;
        cin >> l >> r;
        L[k] = l, R[k] = r;
        if (r > 32) sub = 0;
    }
    if (sub) {
        memset(g, -0x3f, sizeof(g));
        for (int i = 1; i <= 32; i++) {
            memset(f, -0x3f, sizeof(f));
            for (int j = i; j <= n; j++) {
                f[j - i + 1] = s[j] - s[j - i];
            }
            h = 1, t = 0;
            for (int j = 1; j <= n; j++) {
                while (h <= t && q[h] <= j - i) h++;
                while (h <= t && f[j] > f[q[t]]) t--;
                q[++t] = j;
                g[j][i] = max(g[j][i], f[q[h]]);
            }
        }
        for (int i = 1; i <= n; i++) {
            for (int l = 1; l <= 32; l++) {
                int mx = -INF;
                for (int r = l; r <= 32; r++) {
                    mx = max(mx, g[i][r]);
                    an[l][r] = an[l][r] ^ ((ull)i * mx);
                }
            }
        }
        for (int i = 1; i <= m; i++) {
            int l = L[i], r = R[i];
            cout << an[l][r] << endl;
        }
        return 0;
    }
    for (int o = 1; o <= m; o++) {
        int l = L[o], r = R[o];
        memset(c, -0x3f, sizeof(c));
        memset(f, -0x3f, sizeof(f));
        for (int i = l; i <= r; i++) {
            int sum = 0;
            for (int j = i; j <= n; j++) {
                f[j - i + 1] = s[j] - s[j - i];
            }
            h = 1, t = 0;
            for (int j = 1; j <= n; j++) {
                while (h <= t && q[h] <= j - i) h++;
                while (h <= t && f[j] > f[q[t]]) t--;
                q[++t] = j;
                c[j] = max(c[j], f[q[h]]);
            }
        }
        ull ans = 0;
        for (int i = 1; i <= n; i++) {
            ans = ans ^ ((ull)i * c[i]);
        }
        cout << ans << endl;
    }
    return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4
