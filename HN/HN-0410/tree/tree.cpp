#include <bits/stdc++.h>
using namespace std;
const int N = 8010;
int n, m, ans, p[N], col[N];
int t[N][200];
void dfs(int u) {
    if (u == n + 1) {
        int res = 0;
        for (int i = 1; i <= n; i ++)
            for (int j = 0; j <= n; j ++)
                t[i][j] = 0;
        for (int i = n; i >= 1; i --) {
            t[i][col[i]] = 1;
            for (int j = 0; j <= n; j ++) {
                if (!t[i][j]) {
                    res += j;
                    break;
                }
            }
            for (int j = 0; j <= n; j ++)
                t[p[i]][j] |= t[i][j];
        }
        ans = max(ans, res);
        return;
    }
    for (int i = 0; i < (p[u] ? col[p[u]] : n + 1); i ++) {
        col[u] = i;
        dfs(u + 1);
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t --) {
        ans = 0;
        cin >> n >> m;
        for (int i = 2; i <= n; i ++)
            cin >> p[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
