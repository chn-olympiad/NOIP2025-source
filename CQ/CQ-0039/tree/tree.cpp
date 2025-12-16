#include <bits/stdc++.h>

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    std::ios::sync_with_stdio(false); std::cin.tie(0);

    int T;
    std::cin >> T;
    while (T--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<std::vector<int>> e(n + 1);
        for (int i = 2; i <= n; i++) {
            int fa_i;
            std::cin >> fa_i;
            e[fa_i].emplace_back(i);
        }

        std::vector<int> sub_size(n + 1), g(n + 1), h(n + 1);
        std::vector<std::vector<int>> f(n + 1, std::vector<int>(n + 1));
        std::function<void(int)> DFS = [&](int x) {
            for (auto y : e[x]) { DFS(y); }

            sub_size[x] = 1;
            for (auto y : e[x]) {
                auto tmp = f[x];
                for (int i = sub_size[x]; i >= 0; i--) {
                    for (int j = sub_size[y]; j >= 1; j--) {
                        f[x][i + j] = std::max(f[x][i + j], f[y][j] + h[i]);
                    }
                }
                for (int i = sub_size[x]; i >= 0; i--) {
                    int j = i + sub_size[y];
                    f[x][j] = std::max(f[x][j], tmp[i]);
                    f[x][i] = std::max(f[x][i], tmp[i] + g[y]);
                    h[j] = std::max(h[j], h[i]);
                    h[i] += g[y];
                }
                sub_size[x] += sub_size[y];
            }
            std::fill(h.begin(), h.begin() + sub_size[x] + 1, 0);
            for (int i = 1; i <= sub_size[x]; i++) { f[x][i] += i; }
            g[x] = *std::max_element(f[x].begin(), f[x].begin() + sub_size[x] + 1);
        };
        DFS(1);
        std::cout << g[1] << '\n';
    }

    return 0;
}