#include <algorithm>
#include <iostream>
#include <cassert>
using namespace std;

long long read() {
    long long num = 0, fg = 1;
    char c = getchar();
    while (!isdigit(c)) {
        if (c == '-') fg = -fg;
        c = getchar();
    }
    while (isdigit(c)) {
        num = num * 10 + c - '0';
        c = getchar();
    }
    return num * fg;
}

static const long long mod = 998244353ll;
int Cid, T;

long long qpow(long long bas, int po) {
    long long ret = 1;
    while (po) {
        if (po & 1) ret = ret * bas % mod;
        po >>= 1;
        bas = bas * bas % mod;
    }
    return ret;
}

long long QMod(long long v) {
    while (v < 0) v += mod;
    while (v >= mod) v -= mod;
    return v;
}

static const int MAXN = 5e3 + 5;
int solve();

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    Cid = read(), T = read();
    for (int i = 1; i <= T; i++) {
        solve();
    }
    return 0;
}

namespace SubTaskA {
    int solve();
}

namespace SubTaskB {
    int solve();
}

namespace Boom1 {
    int solve();
}

namespace Boom17 {
    int solve();
}

namespace M2 {
    int solve();
}

int n, m;
long long a[MAXN];
int solve() {
    n = read(), m = read();
    for (int i = 1; i <= n; i++) {
        a[i] = read();
    }
    sort(a + 1, a + n + 1);
    if (Cid == 16 || Cid == 18 || m == n * 2 - 1) return SubTaskA::solve();
    if (Cid == 17 || m == n * 2 - 2) return Boom17::solve();
    if (m == 2) return M2::solve();
    if (Cid <= 5) return Boom1::solve();
    return 0;
}

namespace M2 {
    int Findx(int x) {
        if (x < a[1]) return 0;
        int l = 1, r = n;
        while (l != r) {
            int mid = (l + r + 1) >> 1;
            if (x >= a[mid]) l = mid;
            else r = mid - 1;
        }
        assert(a[l] <= x && a[l + 1] > x);
        return l;
    }

    int solve() {
        sort(a + 1, a + n + 1);
        // for (int i = 1; i <= n; i++) printf("%lld ", a[i]);
        // printf("\n");
        long long sub = 0;
        for (int i = n - 1; i >= 1; i--) {
            if (a[i] == a[n]) continue;
            if (a[i] * 2 <= a[n]) break;
            int res = a[n] - a[i] - 1;
            sub++;
            // printf("i = %d\n", i);
            int p = Findx(res);
            if (p == 0) continue;
            sub = QMod(sub + (qpow(2, p) - 1));
            // printf("p = %d\n", p);
        }
        long long ans = qpow(2, n);
        ans = QMod(ans - sub);
        printf("%lld\n", ans);

        return 0;
    }
}

namespace Boom1 {
    static const int BOOM = 45;
    int GetBit2(int val, int i) {
        return (val >> (i - 1)) & 1;
    }

    struct Candy {
        int val, cos;
        bool operator<(const Candy &cd) const {
            if (this->val * (3 - this->cos) == cd.val * (3 - cd.cos)) return this->cos > cd.cos;
            return this->val * (3 - this->cos) > cd.val * (3 - cd.cos);
        }
    };
    Candy cd[BOOM];

    bool Check(int stat) {
        for (int i = 1; i <= n; i++) {
            cd[i].cos = 1 + GetBit2(stat, i);
            cd[i].val = a[i];
        }
        sort(cd + 1, cd + n + 1);

        int mn1 = 1e9 + 1, mn2 = 1e9 + 1, mx2 = 0;
        int nm = m;
        for (int i = 1; i <= n; i++) {
            if (nm >= cd[i].cos) {
                nm -= cd[i].cos;
                if (cd[i].cos == 1) {
                    if (cd[i].cos < mn1) {
                        mn2 = mn1;
                        mn1 = cd[i].val;
                    }
                }
            }
            else if (cd[i].cos == 2) {
                if (cd[i].cos > mx2) {
                    mx2 = cd[i].val;
                }
            }
        }
        if (nm == 1 && mn1 < mx2) {
            return false;
        }
        if (mn2 == 1e9 + 1 && mx2 > mn1 && nm != 0) {
            // printf("mn2 = %d, mn1 = %d, mx2 = %d, nm = %d\n", mn2, mn1, mx2, nm);
            return false;
        }
        if (mn1 + mn2 < mx2) {
            return false;
        }
        return true;
    }

    void Debug1() {
        for (int i = 1; i <= n; i++) {
            printf("v = %d, cos = %d\n", cd[i].val, cd[i].cos);
        }
        printf("\n");
    }

    int ans = 0;
    int solve() {
        // cerr << "In Boom1.\n";

        ans = 0;
        for (int i = 0; i <= qpow(2, n) - 1; i++) {
            int prf = Check(i);
            // printf("i = %d, prf = %d, n = %d\n", i, prf, n);
            if (prf == 1) ans++;
            // if (prf == 0) Debug1();
        }
        printf("%d\n", ans);
        return 0;
    }
}

namespace Boom17 {
    struct Candy {
        int cos, val;
        bool operator<(const Candy &cd) const {
            if (this->val * (3 - this->cos) == cd.val * (3 - cd.cos)) return this->cos < cd.cos;
            return this->val * (3 - this->cos) < cd.val * (3 - cd.cos);
        }
    };
    Candy cd[MAXN];

    void Debug1() {
        for (int i = 1; i <= n; i++) {
            printf("v = %d, cos = %d\n", cd[i].val, cd[i].cos);
        }
        printf("\n");
    }

    int solve() {
        // cerr << "In Boom17.\n";

        sort(a + 1, a + n + 1);
        int sub = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cd[j].cos = 2, cd[j].val = a[j];
            }
            cd[i].cos = 1;
            int v1 = cd[i].val;
            sort(cd + 1, cd + n + 1);


            if (cd[1].cos != 2) continue;
            if (cd[1].val > v1) {
                // printf("i = %d\n", i);
                // Debug1();
                sub++;
            }
        }
        long long ans = qpow(2, n) - sub;
        ans = QMod(ans);
        printf("%lld\n", ans);
        return 0;
    }
}

namespace SubTaskA {
    int solve() {
        // cerr << "In A.\n";
        printf("%lld\n", qpow(2, n));
        return 0;
    }
}

namespace SubTaskB {
    long long Inv(long long x) {
        return qpow(x, mod - 2);
    }
    long long mul[MAXN];
    long long C(int N, int M) {
        long long fz = mul[N];
        long long fm = mul[N] * mul[N - M + 1] % mod;
        return (fz * Inv(fm)) % mod;
    }

    int solve() {
        mul[0] = 1;
        for (int i = 1; i <= n; i++) {
            mul[i] = mul[i - 1] * i % mod;
        }
        for (int i = 1; i <= n; i++) {

        }
        return 0;
    }
}
