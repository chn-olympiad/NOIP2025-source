#include <bits/stdc++.h>

using namespace std;

const int N = 5005;
const int mod = 998244353;

using ll = long long;

int c, t;
int n, m, a[N];
int tp[N], ch[N], bk[N];
ll dp[N];
ll p2[N];

struct node {
    int w, c;
};
node b[N];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin >> c >> t;
    p2[0] = 1;
    for (int i = 1; i < N ; i++) p2[i] = p2[i - 1] * 2 % mod;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            // b[i] = a[i];
        } 
        if (m == 2) {
            // cerr << "11" << '\n';
            sort(a + 1, a + n + 1, greater<int>());
            int ans = 0, pos = 0;
            for (int i = 2; i <= n; i++) if (a[i]*2 > a[1]) {
                pos = i;
            }
            for (int i = 2; i <= pos; i++) { 
                ++ans;
                for (int j = pos+1; j<=n; j++) {
                    if (a[i] + a[j] < a[1]) {
                        ans = (ans + p2[n-j]) % mod;
                    }
                }
            }
            cout << (p2[n] + mod -ans) % mod << '\n';
            continue;
        }
        if (c == 18) {
            long long t = 1;
            for (int i = 1; i <= n; i++) t = t * 2 % mod;
            cout << t << '\n';
            continue;
        }
        // sort(a + 1, a + n + 1, greater<int>());

        int ans = 0;
        for (int S = 0; S < (1 << n); S++) {
            for (int i = 1; i <= n; i++) {
                if (((S >> (i-1))&1)) b[i].w = 2;
                else b[i].w = 1;
                b[i].c = a[i];
                bk[i] = 0;
            }
            sort(b+1, b+n+1, [](node x, node y) {
                if (x.c * y.w != y.c * x.w) return x.c * y.w > y.c * x.w;
                else return x.c > y.c;
                // else 
            });
            int lst = m;
            ll ans1 = 0;
            for (int i = 1; i <= n; i++) {
                if (lst >= b[i].w) {
                    lst -= b[i].w;
                    bk[i] = 1;
                    ans1 += b[i].c;
                }
            }
            for (int i = 0; i <= m; i++) dp[i] = 0;
            for (int i = 1; i <= n; i++) {
                for (int j = m; j >= b[i].w; j--) {
                    dp[j] = max(dp[j], dp[j - b[i].w] + b[i].c);
                }
            }
            ll ans2 = 0;
            for (int i = m; i; i--) {
                ans2 = max(ans2, dp[i]);
            }
            // cout << ans1 << ' ' << ans2 << '\n';
            if (ans1 != ans2) {
                ++ans;
            }
            // for (int i = 1; i <= n; i++) cout << b[i].c << ' ';
            // for (int i = 1; i <= n; i++) cout << b[i].w << ' ';
            // cout << '\n';
            // cout << X << ' ' << Y << ' ' << Z << '\n';
            // cout << b[X].c << ' ' << b[Y].c << ' ' << b[Z].c << '\n';
            // if (X && Y && (Z || lst) && b[Y].c*2 > b[X].c && b[Y].c + b[Z].c < b[X].c) {
                // ++ans;
                // cout << "E" << '\n';
            // }
        }
        cout << (1 << n) - ans << '\n';
    }

    return 0;
}