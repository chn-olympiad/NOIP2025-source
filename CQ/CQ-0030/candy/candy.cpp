#include <bits/stdc++.h>
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    // std::freopen("./down/candy/candy7.in", "r", stdin);
    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);
    auto stime = std::chrono::steady_clock::now();
    int n;
    long long m;
    std::cin >> n >> m;
    struct node {
        long long v;
        int op, i;
    };
    std::vector<node> c(1);
    std::vector<long long> a(n + 1), b(n + 1);
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i] >> b[i], b[i] += a[i];
        c.push_back({ 2 * a[i], 1, i });
        c.push_back({ b[i], 2, i });
    }
    std::vector<int> id(n + 1);
    std::iota(id.begin() + 1, id.end(), 1);
    std::sort(id.begin() + 1, id.end(), [&](int &i, int &j) { return a[i] < a[j]; });
    std::sort(c.begin() + 1, c.end(), [&](node &x, node &y) { return x.v < y.v; });
    int to = 0;
    for (int i = 1; i <= 2 * n; ++i)
        if (c[i].op == 2) {
            to = i;
            break;
        }
    auto calc = [&](int to, int at, long long m) {
        std::vector<int> tag(n + 1);
        auto res = 0ll;
        for (int i = 1; i <= to; ++i)
            if (m >= c[i].v / 2)
                ++res, m -= c[i].v / 2, tag[c[i].i] = 1;
        auto f = m / c[at].v;
        res += f * 2, m -= f * c[at].v;
        for (int i = 1; i <= n; ++i)
            if (!tag[id[i]] && m >= a[id[i]])
                m -= a[id[i]], ++res;
        return res;
    };
    std::cout << std::max(calc(to - 2, to, m), calc(to - 1, to, m)) << '\n';
    std::cerr << std::fixed << std::setprecision(6) << std::chrono::duration<double>(std::chrono::steady_clock::now() - stime).count() << "s\n";
    return 0;
}