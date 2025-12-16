#include <bits/stdc++.h>

using namespace std;

const int N = 8010;
int T, n, m, ans, fa[N];
vector<int> G[N];

namespace SOL1{
vector<int> f[N][2];

void dfs(int u) {
    // printf("dfs %d\n", u);
    for (int i = 0; i <= 1; i++) {
        f[u][i].resize(2);
        f[u][i][0] = 0, f[u][i][1] = 0; // mex({0}) = 1
    }
    for (const int& v : G[u]) {
        dfs(v);
        vector<int> g[2];
        g[0].resize(max(f[u][0].size() + f[v][1].size(), f[u][1].size() + f[v][0].size()) - 1);
        g[1].resize(f[u][1].size() + f[v][1].size() - 1);
        for (int lu = 0; lu <= 1; lu++) {
            for (int wu = 0; wu < f[u][lu].size(); wu++) {
                // int ru = lu + wu - 1;
                for (int lv = 0; lv <= 1; lv++) {
                    for (int wv = 0; wv < f[v][lv].size(); wv++) {
                        // int rv = lv + wv - 1;
                        if (lu == 0 && lv == 0) g[0][max(wu, wv)] = max(g[0][max(wu, wv)], f[u][lu][wu] + f[v][lv][wv]);
                        else if (lu == 0 || lv == 0) {
                            // if (f[u][lu][wu] + f[v][lv][wv] > g[0][wu + wv]) {
                            //     printf("(%d,%d)[%d] + (%d,%d)[%d] -> [0][%d+%d]\n", lu, wu, f[u][lu][wu], lv, wv, f[v][lv][wv], wu, wv);
                            // }
                            g[0][wu + wv] = max(g[0][wu + wv], f[u][lu][wu] + f[v][lv][wv]);
                        }
                        else g[1][wu + wv] = max(g[1][wu + wv], f[u][lu][wu] + f[v][lv][wv]);
                    }
                }
            }
        }
        f[u][0].swap(g[0]);
        f[u][1].swap(g[1]);
        // printf("%d -> %d\n", u, v);
        // for (int i = 0; i <= 1; i++)
            // for (int w = 0; w < f[u][i].size(); w++)
                // printf("f[%d][%d][%d] = %d\n", u, i, w, f[u][i][w]);
        // puts("");
    }
    for (int w = 0; w < f[u][0].size(); w++) f[u][0][w] += w;
    // for (int i = 0; i <= 1; i++)
    //     for (int w = 0; w < f[u][i].size(); w++)
    //         printf("f[%d][%d][%d] = %d\n", u, i, w, f[u][i][w]);

}
}

namespace SOL2{
    unordered_map<int, int> f[N];
    const int inf = 0x3f3f3f3f;
void dfs(int u) {
    for (int i = 0; i < n; i++) f[u][1 << i] = 0;
    for (const int& v : G[u]) {
        dfs(v);
        auto g = f[u];
        for (const auto& x : f[u])
            for (const auto& y : f[v])
                g[x.first | y.first] = max(g[x.first | y.first], x.second + y.second);
        f[u].swap(g);
    }
    #define lowbit(x) ((x) & -(x))
    for (auto& x : f[u]) x.second += __lg(lowbit(~x.first));
}
};

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> T;
    while (T--) {
        ans = 0;
        cin >> n >> m;
        for (int i = 2; i <= n; i++) {
            cin >> fa[i];
            G[fa[i]].emplace_back(i);
        }
        if (n <= 13) {
            SOL2::dfs(1);
            for (const auto& x : SOL2::f[1]) ans = max(ans, x.second);
            cout << ans << '\n';
        }
        else {
            SOL1::dfs(1);
            ans = max(*max_element(SOL1::f[1][0].begin(), SOL1::f[1][0].end()), *max_element(SOL1::f[1][1].begin(), SOL1::f[1][1].end()));
            cout << ans + (m == 2) << '\n';
        }
        for (int i = 1; i <= n; i++) {
            G[i].clear();
            SOL1::f[i][0].clear();
            SOL1::f[i][1].clear();
            SOL2::f[i].clear();
        }
    }
    return 0;
}