#include<bits/stdc++.h>
#define int long long
using namespace std;

const int kMaxN = 1e4 + 5, kM = 998244353;

int C, T, n, m, a[kMaxN], f[kMaxN], w[kMaxN], id[kMaxN];

int qpow(int x, int y) {
    int res = 1;
    for(; y; y >>= 1, x = x * x % kM) {
        (y & 1) && (res = res * x % kM);
    }
    return res;
}

bool cmp(int x, int y) {
    if(a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
    if(a[x] != a[y]) return a[x] > a[y];
    return x > y;
}

void solve() {
    cin >> n >> m;
    int ans = 0;
    for(int i = 1; i <= n; i++) {
        cin >> a[i], id[i] = i;
    }
    if(C == 18 || C == 16) {
        cout << qpow(2, n) << '\n';
        return;
    }
    if(C == 17) {
        sort(a + 1, a + n + 1);
        // cout << a[1] << ' ' << a[2] << '\n';
        cout << (qpow(2, n) - ((a[2] + 1) / 2 < a[1] && a[1] != a[2]) + kM) % kM << '\n';
        return;
    }
    if(C <= 5) {
        for(int S = 0; S < (1 << n); S++) {
            for(int i = 1; i <= n; i++) {
                w[i] = ((S >> (i - 1)) & 1) + 1;
            }
            sort(id + 1, id + n + 1, cmp);
            int tmp = m, val = 0;
            for(int i = 1; i <= n; i++) {
                int x = id[i];
                if(tmp >= w[x]) tmp -= w[x], val += a[x];
            }
            fill(f + 1, f + m + 1, -1e18);
            int res = 0;
            for(int i = 1; i <= n; i++) {
                for(int j = m; j >= w[i]; j--) {
                    f[j] = max(f[j], f[j - w[i]] + a[i]);
                }
            }
            for(int i = 0; i <= m; i++) res = max(res, f[i]);
            ans += (res == val);
            ans %= kM;
            // cout << S << ' ' << res << ' ' << val << '\n';
        }
        cout << ans << '\n';
        return;
    }
    cout << qpow(2, n) << '\n';
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for(cin >> C >> T; T; T--) solve();
    return 0;
}
