#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
int n, m;
ll a[5005], ans, w[5005], id[5005], s[5005];
ll b[2][5005];
int ct[2];
inline bool cmp(int x, int y) { return a[x] * w[y] != a[y] * w[x] ? a[x] * w[y] > a[y] * w[x] : (a[x] ^ a[y] ? a[x] > a[y] : x < y); }
void dfs(int t) {
    if (t == n + 1) {
        ct[0] = ct[1] = 0;
        for (int i = 1; i <= n; i++)
            id[i] = i, b[w[i] - 1][++ct[w[i] - 1]] = a[i];
        sort(id + 1, id + n + 1, cmp);
        ll sum = 0, now = m, res = 0;
        for (int i = 1; i <= n; i++) {
            if (now >= w[id[i]])
                sum += a[id[i]], now -= w[id[i]];
        }
        sort(b[0] + 1, b[0] + ct[0] + 1, greater<ll>());
        sort(b[1] + 1, b[1] + ct[1] + 1, greater<ll>());
        for (int i = 1; i <= ct[0]; i++)
            b[0][i] += b[0][i - 1];
        for (int i = 1; i <= ct[1]; i++)
            b[1][i] += b[1][i - 1];
        for (int i = 0; i <= min(m, ct[0]); i++)
            res = max(res, b[0][i] + b[1][min(ct[1], (m - i) >> 1)]);
        ans += res == sum;
        return ;
    }
    w[t] = 1;
    dfs(t + 1);
    w[t] = 2;
    dfs(t + 1);
    w[t] = 0;
}
inline bool ckA() {
    for (int i = 1; i <= n; i++) {
        if (a[i] ^ a[1])
            return false;
    }
    return true;
}
void solve() {
    cin >> n >> m;
    ans = 0;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    if (ckA() || m == 2 * n - 1) {
        ans = 1;
        for (int i = 1; i <= n; i++)
            ans = ans * 2 % mod;
        cout << ans << '\n';
        return ;
    }
    sort(a + 1, a + n + 1);
    if (m == 2 * n - 2) {
        ans = 1;
        for (int i = 1; i <= n; i++)
            ans = ans * 2 % mod;
        ans -= (n > 1 && a[1] < a[2] && a[1] * 2 > a[2]);
        cout << ans << '\n';
        return ;
    }
    dfs(1);
    cout << ans << '\n';
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T >> T;
    while (T--)
        solve();
    return 0;
}