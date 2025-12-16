#include <algorithm>
#include <fstream>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace sgt {
    struct sgt {
        struct node {
            size_t l, r;
            ll maxn;
        };

        std::vector<node> t;

        sgt(size_t n) : t(4 * n) {}

        void build(size_t l, size_t r, size_t p = 1) {
            t[p].l = l;
            t[p].r = r;
            t[p].maxn = -0x3f3f3f3f3f3f3f3f;
            if (l + 1 == r) {
                return;
            }
            size_t mid = (t[p].l + t[p].r) / 2;
            build(t[p].l, mid, p * 2);
            build(mid, r, p * 2 + 1);
        }

        void apply(size_t l, size_t r, ll val, size_t p = 1) {
            if (l <= t[p].l && t[p].r <= r) {
                t[p].maxn = std::max(t[p].maxn, val);
                return;
            }
            size_t mid = (t[p].l + t[p].r) / 2;
            if (l < mid) {
                apply(l, r, val, p * 2);
            }
            if (mid < r) {
                apply(l, r, val, p * 2 + 1);
            }
            return;
        }

        ll query(size_t pos, size_t p = 1) {
            if (t[p].l + 1 == t[p].r) {
                return t[p].maxn;
            }
            size_t mid = (t[p].l + t[p].r) / 2;
            ll ret = t[p].maxn;
            if (pos < mid) {
                ret = std::max(query(pos, p * 2), ret);
            }
            else {
                ret = std::max(query(pos, p * 2 + 1), ret);
            }
            return ret;
        }
    };

} // namespace sgt

namespace solve {
    void solve() {
        size_t n;
        std::ifstream fin("query.in");
        std::ofstream fout("query.out");
        fin >> n;
        std::vector<ll> v(n), sum(n + 1);
        for (size_t i = 0; i < n; i++) {
            fin >> v[i];
            sum[i + 1] = sum[i] + v[i];
        }
        size_t q;
        fin >> q;
        while (q--) {
            size_t l, r;
            fin >> l >> r;
            sgt::sgt s(n);
            s.build(0, n);
            for (size_t i = 0; i < n; i++) {
                for (size_t j = i + 1; j <= n; j++) {
                    if (l <= j - i && j - i <= r) {
                        ll val = sum[j] - sum[i];
                        s.apply(i, j, val);
                    }
                }
            }
            ull ans = 0;
            for (size_t i = 0; i < n; i++) {
                ans ^= ull(s.query(i) * (i + 1));
            }
            fout << ans << "\n";
        }
        return;
    }

} // namespace solve

int main() {
    solve::solve();
    return 0;
}

/**
 *
 */