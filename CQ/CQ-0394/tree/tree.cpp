#include <bits/stdc++.h>
#define int long long
using ll = long long;

const int N = 8000 + 10;
std::vector<int> e[N];
int a[N], cnt[N];
std::set<int> S[N];
int n, m, ans = 0;

void merge(std::set<int> &a, const std::set<int> &b) {
    for (const int x : b) { a.insert(x); }
}

void dfs1(int u, int fa) {
    for (int v : e[u]) {
        if (v == fa) continue;
        dfs1(v, u);
        merge(S[u], S[v]);
    }
    S[u].insert(a[u]);
}

void dfs(int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++)
            S[i].clear();
        int cnt = 0;
        dfs1(1, 0);
        for (int u = 1; u <= n; u++) {
            for (int x = 0; ; x++) {
                if (S[u].find(x) == S[u].end()) {
                    cnt += x;
                    break;
                }
            }
        }
        ans = std::max(ans, cnt);
        return;
    }

    for (int i = 0; i <= n; i++) {
        a[x] = i;
        dfs(x + 1);
    }
}

void solve() {
    std::cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        int x;
        std::cin >> x;
        e[i].push_back(x);
        e[x].push_back(i);
    }

    for (int i = 0; i < n; i++)
        a[i + 1] = i;

    dfs(1);
    std::cout << ans << '\n';
    for (int i = 1; i <= n; i++)
        cnt[i] = a[i] = 0, e[i].clear(), S[i].clear();
}

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    std::cin >> T;
    while (T--) solve();
    return 0; 
}
// [0, 8]