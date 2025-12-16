#include <bits/stdc++.h>
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::freopen("tree.in", "r", stdin);
    std::freopen("tree.out", "w", stdout);
    auto stime = std::chrono::steady_clock::now();
    int T;
    for (std::cin >> T; T--; ) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> fa(n + 1);
        std::vector<std::vector<int> > g(n + 1);
        for (int i = 2; i <= n; ++i)
            std::cin >> fa[i], g[fa[i]].push_back(i);
        if (m == 1) {
            std::cout << n + 1 << '\n';
            continue;
        }
        std::vector<int> dfn(n + 1), rfn(n + 1), tab(n + 1);
        int res = 0, now = 0;
        std::function<void(int)> DFS = [&](int x) {
            dfn[x] = ++now, tab[now] = x;
            for (auto i : g[x])
                DFS(i);
            rfn[x] = now;
            return;
        };
        DFS(1);
        std::vector<int> a(n + 1);
        a[0] = n + 1;
        DFS = [&](int x) {
            if (x == n + 1) {
                int s = 0;
                for (int i = 1; i <= n; ++i) {
                    std::vector<int> cnt(n + 1);
                    for (int j = dfn[i]; j <= rfn[i]; ++j)
                        ++cnt[a[tab[j]]];
                    for (int j = 0; j <= n; ++j) {
                        if (cnt[j] == 0) {
                            s += j;
                            goto issol;
                        }
                    }
                    s += n + 1;
                issol: ;
                }
                res = std::max(res, s);
                return;
            }
            for (int i = 0; i < a[fa[x]]; ++i)
                a[x] = i, DFS(x + 1);
            return;
        };
        DFS(1);
        std::cout << res << '\n';
    }
    std::cerr << std::fixed << std::setprecision(6) << std::chrono::duration<double>(std::chrono::steady_clock::now() - stime).count() << "s\n";
    return 0;
}