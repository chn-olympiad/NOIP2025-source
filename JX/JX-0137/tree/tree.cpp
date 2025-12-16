#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
vector<int> a;

int n, ans;

int dfs (int u) {
    int res = 1 << u - 1;
    for (int v : g[u]) {
        res |= dfs(v);
    }
    int vis = 0;
    for (int i = 0; i < n; i++) if (res >> i & 1) {
        vis |= 1 << a[i + 1];
    }
    for (int i = 0; i < n; i++) if (!(vis >> i & 1)) {
        ans += i;
        break;
    }
    return res;
}

int main () {

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int m, x;
        cin >> n >> m;
        if (m == 0) {
            cout << "1\n";
            continue;
        } else if (m == 1) {
            cout << n + 1 << '\n';
            continue;
        }
        a.assign(n + 5, -1);
        g.assign(n + 5, vector<int>());
        for (int i = 1; i < n; i++) {
            cin >> x;
            g[x].emplace_back(i + 1);
        }
        fill(a.begin() + 1, a.begin() + n + 1, 0);
        int mx = 0;
        while (!~a[0]) {
            ans = 0;
            dfs(1);
            mx = max(mx, ans);
            a[n]++;
            for (int i = n; i; i--) {
                if (a[i] >= n) {
                    a[i] = 0;
                    a[i - 1]++;
                }
            }
        }
        cout << mx << '\n';
    }
    return 0;
}
