#include <bits/stdc++.h>
const int mod = 998244353;
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    // std::freopen("./down/sale/sale1.in", "r", stdin);
    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);
    auto stime = std::chrono::steady_clock::now();
    int Tid, T;
    for (std::cin >> Tid >> T; T--; ) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i)
            std::cin >> a[i];
        std::sort(a.begin() + 1, a.end(), std::greater<int> ());
        struct node {
            int v, op, i;
            bool operator< (const node &q) const {
                return v * q.op == q.v * op ? (v == q.v ? i < q.i : v > q.v) : v * q.op > q.v * op;
            }
        };
        std::vector<node> b(n + 1);
        std::vector<int> tag(n + 1);
        int siz = 1 << n, res = 0;
        for (int i = 0, tik = 0; i < siz; ++i) {
            for (int j = 1; j <= n; ++j)
                b[j] = { a[j], 1 + ((i >> (j - 1)) & 1), j };
            std::sort(b.begin() + 1, b.end());
            int now = m;
            ++tik;
            for (int j = 1; j <= n; ++j)
                if (now >= b[j].op)
                    now -= b[j].op, tag[b[j].i] = tik;
            int R = 0, L = 0;
            for (int j = 1; j <= n; ++j)
                if (tag[j] == tik)
                    R = j;
                else if (!L)
                    L = j;
            res += (a[L] <= a[R]);
        }
        std::cout << res << '\n';
    }
    std::cerr << std::fixed << std::setprecision(6) << std::chrono::duration<double>(std::chrono::steady_clock::now() - stime).count() << "s\n";
    return 0;
}