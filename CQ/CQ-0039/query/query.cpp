#include <bits/stdc++.h>

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false); std::cin.tie(0);

    int n;
    std::cin >> n;
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<long long> sum(n + 1);
    for (int i = 1; i <= n; i++) {
        sum[i] = sum[i - 1] + a[i];
    }

    int q;
    std::cin >> q;
    for (int i = 1; i <= q; i++) {
        int L, R;
        std::cin >> L >> R;
        std::multiset<long long> vals;
        std::vector<std::vector<long long>> del(n + 1);
        unsigned long long answer = 0;
        for (int x = 1; x <= n; x++) {
            for (int y = x + L - 1; y <= n && y <= x + R - 1; y++) {
                vals.emplace(sum[y] - sum[x - 1]);
                del[y].emplace_back(sum[y] - sum[x - 1]);
            }
            answer ^= (unsigned long long)x * *vals.rbegin();
            for (auto y : del[x]) {
                vals.erase(vals.find(y));
            }
        }
        std::cout << answer << '\n';
    }

    return 0;
}