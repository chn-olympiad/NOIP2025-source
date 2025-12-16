#include <iostream>
#include <algorithm>
int n, m;
int pa[8010], cnt[8010];
int solve(int u) {
    int mex = 1, sum = 1;
    for (; u != 1; u = pa[u]) {
        mex += cnt[pa[u]] - cnt[u];
        sum += mex;
    }
    return sum;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while (t-- > 0) {
        std::cin >> n >> m;
        pa[1] = 0;
        for (int i = 1; i <= n; ++i)
            cnt[i] = 1;
        for (int i = 2; i <= n; ++i) {
            std::cin >> pa[i];
            for (int u = pa[i]; u != 0; u = pa[u])
                ++cnt[u];
        }
        int ans = 0;
        for (int i = 2; i <= n; ++i)
            ans = std::max(solve(i), ans);
        std::cout << ans << '\n';
    }
    return 0;
}
