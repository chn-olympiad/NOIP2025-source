#include<bits/stdc++.h>
using namespace std;
const int maxn = 8005;
int T, n, m;
vector<int> a[maxn];
int dp[365][365][365], sz[maxn];
int f[365][365];
int tmp[365][365], tf[maxn];
void dfs(int x) {
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++)
            dp[x][i][j] = -1e9;
    dp[x][0][1] = 0; sz[x] = 1;
    for (auto y : a[x]) {
        dfs(y);
        for (int i = 0; i <= sz[x]; i++) tf[i] = -1e9;
        for (int i = 0; i <= sz[x]; i++)
            for (int j = 0; j <= sz[x]; j++) {
                tmp[i][j] = dp[x][i][j];
                tf[j] = max(tf[j], dp[x][i][j]);
                dp[x][i][j] = -1e9;
            }
        for (int i = 0; i <= sz[x]; i++)
            for (int j = 0; j <= sz[x]; j++)
                for (int l = 0; l <= sz[y]; l++)
                    dp[x][i][j + l] = max(dp[x][i][j + l], tmp[i][j] + f[y][l]);
        for (int j = 0; j <= sz[x]; j++)
            for (int k = 0; k <= sz[y]; k++)
                for (int l = 0; l <= sz[y]; l++)
                    dp[x][k][j + l] = max(dp[x][k][j + l], tf[j] + dp[y][k][l]);
        sz[x] += sz[y];
    }
    for (int i = 0; i <= sz[x]; i++)
        for (int j = 1; j <= sz[x]; j++)
            dp[x][i + 1][j - 1] = max(dp[x][i + 1][j - 1], dp[x][i][j]);
    for (int i = 0; i <= sz[x]; i++)
        for (int j = 0; j <= sz[x]; j++)
            dp[x][i][j] += i;
    for (int i = 0; i <= sz[x]; i++) f[x][i] = -1e9;
    for (int i = 0; i <= sz[x]; i++)
        for (int j = 0; j <= sz[x]; j++)
            f[x][j] = max(f[x][j], dp[x][i][j]);
}
namespace Sub {
int ans[maxn], me[maxn], sz[maxn];
void dfs(int x) {
    int cnt = 0, mx = 0;
    sz[x] = 1; ans[x] = 0; me[x] = 0;
    for (auto y : a[x]) {
        if (a[y].size() == 0) cnt++, sz[x]++;
        else {
            dfs(y);
            sz[x] += sz[y]; ans[x] += ans[y];
            mx = max(mx, me[y]);
        }
    }
    if (cnt == a[x].size()) {ans[x] = a[x].size() + 2, me[x] = a[x].size() + 1; return;}
    ans[x] += mx + cnt + 1; me[x] = mx + cnt + 1;
}
void work() {
    dfs(1);
    cout << ans[1] << '\n';
}
}
void work() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) a[i].clear();
    for (int i = 2; i <= n; i++) {
        int x; cin >> x;
        a[x].push_back(i);
    }
    if (m <= 2) {Sub::work(); return;}
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; i++) ans = max(ans, dp[1][i][0]);
    cout << ans << '\n';
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << '\n';
    return 0;
}