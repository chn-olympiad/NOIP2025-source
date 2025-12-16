#include <bits/stdc++.h>
int main() {
    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, q;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++)
        std::cin >> a[i];
    std::vector<long long> b(a.begin(), a.end());
    std::partial_sum(b.begin(), b.end(), b.begin());
    std::vector<std::vector<long long>> h(16, std::vector<long long>(n));
    h[0] = b;
    for (int j = 1; j < 16; j++)
        for (int i = 0; i + (1 << j) - 1 < n; i++)
            h[j][i] = std::max(h[j - 1][i], h[j - 1][i + (1 << (j - 1))]);
    auto qry = [&](int l, int r) -> long long {
        int z = std::__lg(r - l + 1);
        return std::max(h[z][l], h[z][r - (1 << z) + 1]);
    };
    std::vector<long long> d(n);
    for (int i = 0; i < n; i++)
        d[i] = i ? b[i - 1] : 0;
    std::vector<std::vector<long long>> h2(16, std::vector<long long>(n));
    h2[0] = d;
    for (int j = 1; j < 16; j++)
        for (int i = 0; i + (1 << j) - 1 < n; i++)
            h2[j][i] = std::min(h2[j - 1][i], h2[j - 1][i + (1 << (j - 1))]);
    auto qry2 = [&](int l, int r) -> long long {
        int z = std::__lg(r - l + 1);
        return std::min(h2[z][l], h2[z][r - (1 << z) + 1]);
    };
    std::cin >> q;
    std::vector<long long> c(n), w(n);
    for (int i = 0; i < q; i++) {
        int x, y;
        std::cin >> x >> y;
        c.assign(n, std::numeric_limits<long long>::min());
        auto solve = [&](auto &&self, int l, int r) -> void {
            if (r - l <= x)
                return;
            int mid = (l + r) >> 1;
            int ll = std::max(l, mid - y), rr = std::min(r, mid + y);
            for (int i = ll; i < mid; i++) {
                int p = std::max(mid - 1, i + x - 1), q = std::min(r - 1, i + y - 1);
                if (p <= q)
                    w[i] = qry(p, q) - d[i];
                else
                    w[i] = std::numeric_limits<long long>::min();
                if (i > ll)
                    w[i] = std::max(w[i], w[i - 1]);
                c[i] = std::max(c[i], w[i]);
            }
            for (int i = rr - 1; i >= mid; i--) {
                int p = std::min(mid, i - x + 1), q = std::max(l, i - y + 1);
                if (q <= p)
                    w[i] = b[i] - qry2(q, p);
                else
                    w[i] = std::numeric_limits<long long>::min();
                if (i < rr - 1)
                    w[i] = std::max(w[i], w[i + 1]);
                c[i] = std::max(c[i], w[i]);
            }
            self(self, l, mid);
            self(self, mid, r);
            return;
        };
        solve(solve, 0, n);
        unsigned long long ans = 0;
        for (int j = 0; j < n; j++)
            ans ^= (unsigned long long)(j + 1) * (unsigned long long)c[j];
        std::cout << ans << '\n';
    }
    return 0;
}