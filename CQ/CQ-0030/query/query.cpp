#include <bits/stdc++.h>
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);
    auto stime = std::chrono::steady_clock::now();
    int n;
    std::cin >> n;
    std::vector<long long> a(n + 1);
    for (int i = 1; i <= n; ++i)
        std::cin >> a[i], a[i] += a[i - 1];
    if (n <= 3000) {
        int q;
        std::cin >> q;
        std::vector<long long> mx(n + 1);
        std::vector<std::pair<long long, int> > qu(n + 1);
        for (int l, r; q--; ) {
            std::fill(mx.begin() + 1, mx.end(), -1e18);
            std::cin >> l >> r;
            unsigned long long res = 0;
            for (int len = l; len <= r; ++len) {
                int h = 1, t = 0;
                qu[++t] = { a[len], len };
                for (long long i = 1; i <= n; ++i) {
                    for (; h <= t && qu[h].second < i; ++h);
                    if (i > len) {
                        for (; h <= t && qu[t].first < a[i] - a[i - len]; --t);
                        qu[++t] = { a[i] - a[i - len], i };
                    }
                    mx[i] = std::max(mx[i], qu[h].first);
                }
            }
            for (int i = 1; i <= n; ++i)
                res ^= i * mx[i];
            std::cout << res << '\n';
        }
        return 0;
    }
    std::vector<std::pair<long long, int> > qu(n + 1);
    std::vector<std::vector<long long> > s(33, std::vector<long long> (n + 1));
    for (int len = 1; len <= 32; ++len) {
        int h = 1, t = 0;
        qu[++t] = { a[len], len };
        for (long long i = 1; i <= n; ++i) {
            for (; h <= t && qu[h].second < i; ++h);
            if (i > len) {
                for (; h <= t && qu[t].first < a[i] - a[i - len]; --t);
                qu[++t] = { a[i] - a[i - len], i };
            }
            s[len][i] = qu[h].first;
        }
    }
    int q;
    std::cin >> q;
    std::vector<long long> mx(n + 1);
    for (int l, r; q--; ) {
        std::cin >> l >> r;
        unsigned long long res = 0;
        if (l == r) {
            int h = 1, t = 0;
            qu[++t] = { a[l], l };
            for (long long i = 1; i <= n; ++i) {
                for (; h <= t && qu[h].second < i; ++h);
                if (i > l) {
                    for (; h <= t && qu[t].first < a[i] - a[i - l]; --t);
                    qu[++t] = { a[i] - a[i - l], i };
                }
                res ^= i * qu[h].first;
            }
        }
        else if (r <= 32) {
            std::fill(mx.begin() + 1, mx.end(), -1e18);
            for (int i = l; i <= r; ++i)
                for (int j = 1; j <= n; ++j)
                    mx[j] = std::max(mx[j], s[i][j]);
            for (int i = 1; i <= n; ++i)
                res ^= i * mx[i];
            std::cout << res << '\n';
        }
    }
    std::cerr << std::fixed << std::setprecision(6) << std::chrono::duration<double>(std::chrono::steady_clock::now() - stime).count() << "s\n";
    return 0;
}