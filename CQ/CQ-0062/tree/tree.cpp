#include <bits/stdc++.h>
constexpr int mod = 998244353;
int main() {
    std::freopen("tree.in", "r", stdin);
    std::freopen("tree.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while (t--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> p(n, -1);
        for (int i = 1; i < n; i++)
            std::cin >> p[i], p[i]--;
        std::vector<std::vector<int>> ch(n);
        for (int i = 1; i < n; i++)
            ch[p[i]].push_back(i);
        if (n <= 7) {
            std::vector<int> a(n);
            long long res = 0;
            auto dfs = [&](auto &&self, int x) -> void {
                if (x == n) {
                    std::vector<std::vector<int>> s(n);
                    for (int i = 0; i < n; i++)
                        s[i].push_back(a[i]);
                    int ans = 0;
                    auto dfs = [&](auto &&self, int x) -> void {
                        for (int y : ch[x]) {
                            self(self, y);
                            s[x].insert(s[x].end(), s[y].begin(), s[y].end());
                        }
                        std::sort(s[x].begin(), s[x].end());
                        s[x].erase(std::unique(s[x].begin(), s[x].end()), s[x].end());
                        for (int i = 0; i <= s[x].size(); i++) {
                            if (i == s[x].size() || i != s[x][i]) {
                                ans += i;
                                break;
                            }
                        }
                        return;
                    };
                    dfs(dfs, 0);
                    if (ans > res)
                        res = ans;
                    return;
                }
                for (int i = 0; i < n; i++) {
                    a[x] = i;
                    self(self, x + 1);
                }
                return;
            };
            dfs(dfs, 0);
            std::cout << res << '\n';
        } else {
            std::vector<std::vector<std::vector<long long>>> f(n, std::vector<std::vector<long long>>(n, std::vector<long long>(n)));
            auto dfs = [&](auto &&self, int x) -> void {
                for (int i = 0; i < n; i++)
                    for (int j = i; j < n; j++)
                        f[x][i][j] = std::numeric_limits<int>::min() / 2;
                for (int i = 0; i < n; i++)
                    f[x][i][i] = 0;
                for (int y : ch[x]) {
                    self(self, y);
                    std::vector<std::vector<long long>> g(n, std::vector<long long>(n, std::numeric_limits<int>::min() / 2));
                    for (int i = 0; i < n; i++)
                        for (int j = i; j < n; j++)
                            for (int ii = 0; ii < n; ii++)
                                for (int jj = ii; jj < n; jj++)
                                    if (!(j + 1 < ii || jj + 1 < i))
                                        g[std::min(i, ii)][std::max(j, jj)] = std::max(g[std::min(i, ii)][std::max(j, jj)], f[x][i][j] + f[y][ii][jj]);
                    f[x] = std::move(g);
                }
                for (int j = 0; j < n; j++)
                    f[x][0][j] += j + 1;
                return;
            };
            dfs(dfs, 0);
            long long ans = 0;
            for (int i = 0; i < n; i++)
                for (int j = i; j < n; j++)
                    ans = std::max(ans, f[0][i][j]);
            std::cout << ans << '\n';
        }
    }
    return 0;
}