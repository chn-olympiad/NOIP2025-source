#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5005;
int n, m, mm, a[N], w[N], f[N], ans;
typedef pair<int, int> PII;
#define x first
#define y second
PII b[N];
inline void dfs(int p) {
    if(p > n) {
        for(int i = 1; i <= n; i++) {
            b[i] = {a[i], w[i]};
        }
        for(int i = 0; i <= m; i++) f[i] = 0;
        sort(b + 1, b + 1 + n, [](PII a, PII b) {
            int w1 = a.x, w2 = b.x;
            if(a.y == 1)  w1 <<= 1;
            if(b.y == 1) w2 <<= 1;
            if(w1 == w2) return a.x > b.x;
            else return w1 > w2;
        });
        int res = 0;
        for(int i = 1; i <= n; i++) {
            if(m >= b[i].y) m -= b[i].y, res += b[i].x;
        }
        m = mm;
        for(int i = 1; i <= n; i++) {
            for(int j = m; j >= w[i]; j--) f[j] = max(f[j], f[j - w[i]] + a[i]);
        }
        m = mm;
        int mx = 0;
        for(int j = 0; j <= m; j++) mx = max(mx, f[j]);
        // for(int i = 1; i <= n; i++) cerr << w[i] << ' ';
        // cerr << endl;
        // cerr << res << ' ' << mx << '\n';
        if(res == mx) ans++;
        return;
    }
    w[p] = 1;
    dfs(p + 1);
    w[p] = 2;
    dfs(p + 1);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        ans = 0;
        cin >> n >> m, mm = m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}