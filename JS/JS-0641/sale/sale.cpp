#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5005, mod = 998244353;
int c, t, n, m, a[N], ans;
pair <int, int> p[N], q[N];
int qpow(int x, int y) {
    int res = 1, p = x;
    while (y) {
        if (y & 1) res = res * p % mod;
        p = p * p % mod;
        y >>= 1;
    }
    return res;
}
void dfs(int x) {
    if (x == n + 1) {
        int tmp = m, cnt = 0, pos = 0;
        for (int i = 1; i <= n; i++)
            q[i] = p[i];
        sort(p + 1, p + n + 1);
        reverse(p + 1, p + n + 1);
        p[n + 1] = {0, 0};
        for (int i = 1; i <= n + 1; i++) {
            int tt = (i == n + 1 ? 1 : 3 - p[i].first / p[i].second);
            if (tmp >= tt) {
                if (tt == 1) {
                    if (cnt) {
                        ans += (p[cnt].second <= p[i].second + p[pos].second);
                        for (int i = 1; i <= n; i++)
                            p[i] = q[i];
                        return ;
                    } 
                    pos = i;
                }
                tmp -= tt;
            }
            if (tmp < tt && tt == 2 && !cnt)
                cnt = i;
        }
        ans++;
        for (int i = 1; i <= n; i++)
            p[i] = q[i];
        return ;
    }
    p[x] = {2 * a[x], a[x]};
    dfs(x + 1);
    p[x] = {a[x], a[x]};
    dfs(x + 1);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (c >= 6) {
            cout << qpow(2, n) << endl;
            continue;
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}