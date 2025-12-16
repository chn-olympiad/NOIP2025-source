#include <bits/stdc++.h>

#define fst first
#define snd second

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

using ll = long long;
using ld = long double;
using namespace std;
const int N = 2005;
int n, q;
ll a[N], tmp[N][N], sum[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) tmp[i][j] = -LMX; }
    for (int len = 1; len <= n; len++) {
        for (int l = 1, r = l + len - 1; r <= n; l++, r++) {
            for (int i = l; i <= r; i++) tmp[i][r - l + 1] = max(tmp[i][r - l + 1], sum[r] - sum[l - 1]);
        }
    }
    cin >> q;
    while (q--) {
        int l, r; cin >> l >> r;
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++) {
            ll maxn = -LMX;
            for (int j = l; j <= r; j++) maxn = max(maxn, tmp[i][j]);
            ans ^= 1ull * maxn * i;
        }
        cout << ans << '\n';
    }
    return 0;
}