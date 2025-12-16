#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t, n, m, p[N], w[N], ans, sum;
vector <int> son[N];
void clear() {
    for (int i = 1; i <= n; i++) son[i].clear();
}
void calc(int x) {
    w[x] = (1 << p[x]);
    for (int i = 0; i < son[x].size(); i++) {
        calc(son[x][i]), w[x] |= w[son[x][i]];
    }
    for (int i = 0; i <= n; i++)
    if (!((w[x] >> i) & 1)) {
        sum += i; break;
    }
}
void dfs(int x) {
    if (x == n + 1) {
        sum = 0, calc(1);
        ans = max(ans, sum);
        return;
    }
    for (int i = 0; i < n; i++)
        p[x] = i, dfs(x + 1);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 2; i <= n; i++) {
            int x; cin >> x;
            son[x].push_back(i);
        }
        if (m == 1) {
            cout << n + 1 << '\n'; clear();
            continue;
        }
        ans = 0, dfs(1);
        cout << ans << '\n';
        clear();
    }
    return 0;
}
