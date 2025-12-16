#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const ll md = 499122177;
struct node {
    ll x, y;
} a[5005];
bool cmp(node r, node s) {
    return r.x > s.x;
}
int n, m;
/*ll f[15][25];
void dfs(int s) {
    if (s == n + 1) {
        memset(f, 0, sizeof(f));
        for (int i = 1; i <= n; i++) {
            for (int j = a[i].y; j <= 20; j++) {
                f[i][j] = max(f[i - 1][j], f[i - 1][j - a[i].y] + a[i].x);
            }
        }
        ll ans = 0;
        for (int j = 0; j <= 20; j++) {
            ans = max(ans, f[n][j]);
        }

    }
    a[i].y = 1;
    dfs(s + 1);
    a[i].y = 2;
    dfs(s + 1);
}*/
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T; cin >> c >> T;
    while (T--) {
        ll ans = 0, flag = 1;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i].x;
            a[i].y = i;
            if (a[i].x == a[i - 1].x && i != 1) continue;
            else flag = 0;
        }
        if (flag) {
            ll w = 1;
            while (n--) {
                w = (w * 2) % mod;
            }
            cout << w << "\n";
            continue;
        }
        if (m == 2) {
            sort(a + 1, a + n + 1, cmp);
            ll w1 = 1, w2 = 1, w3 = 0, w = 0;
            for (int i = 1; i <= n - 1; i++) {
                w1 = (w1 * 2) % mod;
            }
            ans += w1;
            for (int i = 1; i <= n; i++) {
                if (a[i].x + a[2].x < a[1].x) {
                    w = i - 1;
                    break;
                }
            }
            w2 = (w1 * md) % mod;
            w2 = (w2 * md) % mod;
            for (int i = 2; w >= i; i++) {
                ans = (ans + w2) % mod;
                w2 = (w2 * md) % mod;
                while (a[w].x + a[i + 1].x < a[1].x) {
                    w--;
                }
            }
            w3 = w1;
            for (int i = 2; i <= n; i++) {
                if (a[i].x + a[i + 1].x > a[1].x || (a[i].x > (a[1].x + 1) / 2) || (a[i].x == a[1].x / 2 && a[1].x % 2 == 0 && a[1].y > a[i].y)) {
                    w3 = (w3 * md) % mod;
                }
            }
            ans += w3;
        }
        cout << ans << "\n";
    }
    return 0;
}
