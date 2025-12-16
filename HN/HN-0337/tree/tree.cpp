#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 8005;
int n, m, p[MAXN], dfn[MAXN], cnt, a[MAXN], idi[MAXN];
vector<int> tree[MAXN];
vector<int> ve[MAXN];

void dfs(int u) {
    dfn[u] = ++cnt;
    idi[cnt] = u;
    for (int v : tree[u]) {
        dfs(v);
    }
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i) {
            tree[i].clear();
        }
        for (int i = 2; i <= n; ++i) {
            cin >> p[i];
            tree[p[i]].push_back(i);
        }
        cnt = 0;
        dfs(1);
        for (int i = 1; i <= n + 1; ++i) {
            a[i] = 0;
        }
        int Max = 0;
        while (true) {
            ++a[1];
            for (int i = 1; i <= n; ++i) {
                if (a[i] >= n) a[i] = 0, ++a[i + 1];
            }
            if (a[n + 1] > 0) break;

            int ans = 0;

            for (int i = 1; i <= n; ++i) {
                ve[i].clear();
            }
            for (int i = n; i >= 1; --i) {
                int now_mex = 0;
                int u = idi[i];
                for (int v : tree[u]) {
                    for (int x : ve[v]) {
                        ve[u].push_back(x);
                    }
                }
                ve[u].push_back(a[u]);
                sort(ve[u].begin(), ve[u].end());
                ve[u].erase(unique(ve[u].begin(), ve[u].end()), ve[u].end());
                if (ve[u][0] != 0) continue;
                for (int j = 0; j < ve[u].size(); ++j) {
                    if (ve[u][j] != j) {
                        now_mex = j;
                        break;
                    }
                }
                if (now_mex == 0) now_mex = ve[u].size();
                ans += now_mex;
            }
            Max = max(Max, ans);
        }
        cout << Max << '\n';
    }
}