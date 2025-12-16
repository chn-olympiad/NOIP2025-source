#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 15;
int t, n, m, a[N], p[N], nans, ans;
bool vis[N];
void dfs2(int x, int sum, int cur) {
    if (x == n + 1) {
        if (cur <= m) nans = max(nans, sum);
        return;
    }
    dfs2(x + 1, sum + a[x], cur + p[x]);
    dfs2(x + 1, sum, cur);
}
bool val() {
    nans = 0, dfs2(1, 0, 0);
    memset(vis, 0, sizeof(vis));
    int now = m, sum = 0;
    for (int i = 1; i <= n; i++) {
        double maxn = 0; int fl = 0;
        for (int j = 1; j <= n; j++)
            if (!vis[j] && 1.0 * a[j] / p[j] > maxn && now >= p[j])
                maxn = 1.0 * a[j] / p[j], fl = j;
        if (fl) {
            now -= p[fl], sum += a[fl], vis[fl] = 1;
        }
    }
    return sum == nans;
}
void dfs(int x) {
    if (x == n + 1) {
            if (val()) ans++;
        return;
    }
    p[x] = 1, dfs(x + 1), p[x] = 2, dfs(x + 1);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t >> t;
    while (t--) {
            cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1, greater <int> ());
        ans = 0, dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
