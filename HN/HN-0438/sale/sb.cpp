#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;
using i128 = __int128;
using u128 = unsigned __int128;

namespace io {
    #define SIZE (1<<20)
    char buf[1<<20], *p1 = buf, *p2 = buf;
    #define gc() (p1==p2&&(p2=(p1=buf)+fread(buf, 1, SIZE, stdin),p1==p2)?EOF:*p1++);
    char ouf[1<<20], *p3 = ouf;
    #define flush() (fwrite(ouf, p3-ouf, 1, stdout), p3 = ouf)
    #define pc(x) (p3==ouf+SIZE&&flush(), *p3++=(x))
    class Flush {
        public:
        ~Flush() {
            flush();
        }
    }_;
    inline i64 rd() {
        i64 s = 0, f = 1;
        char c = gc();
        while (!isdigit(c)) {
            if (c == '-') {
                f = -1;
            }
            c = gc();
        }
        while (isdigit(c)) {
            s = (s << 1) + (s << 3) + (c - '0');
            c = gc();
        }
        return s * f;
    }
    char cc[55];
    template<class T>
    inline void pt(T x, char c = '\n') {
        if (!x) {
            pc('0'), pc(c);
            return ;
        }
        if (x < 0) {
            pc('-'), x *= -1;
        }
        int tot = 0;
        while (x) {
            cc[++tot] = x % 10 + '0';
            x /= 10;
        }
        for (int i = tot; i; i--) {
            pc(cc[i]);
        }
        pc(c);
    }
    inline void ptstr(std::string s) {
        for (auto v : s) {
            pc(v);
        }
    }
}
using io::rd;
using io::pt;
using io::ptstr;

constexpr int N = 3e5 + 5;

#define int i64

using vi = std::vector<int> ;
using vI = std::vector<i64> ;
using str = std::string;
#define pub push_back
#define all(p) p.begin(), p.end()


constexpr int mod = 998244353;

int c, t, n, m, a[N];

inline int qpow(int a, int b) {
    int r = 1;
    for (; b; a = a * a % mod, b >>= 1) {
        if (b & 1) {
            (r *= a) %= mod;
        }
    }
    return r;
}

int vl[N], jc[N], ijc[N];
inline int C(int n, int m) {
    if (n < m || n < 0 || m < 0) {
        return 0;
    }
    return jc[n] * ijc[m] % mod * ijc[n - m] % mod;
}

int nw[N];

int dp[N];

int CC = 0;

inline void dfs(int u) {
    if (u > n) {
        memset(dp, 0, sizeof(int) * (m + 1));
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= nw[i]; j--) {
                dp[j] = std::max(dp[j], dp[j - nw[i]] + a[i]);
            }
        }
        int mx = (*std::max_element(dp, dp + m + 1));
        vi tt;
        for (int i = 1; i <= n; i++) {
            tt.pub(i);
        }
        std::sort(all(tt), [&](int i, int j) {
            if (a[i] * nw[j] != a[j] * nw[i]) {
                return a[i] * nw[j] > a[j] * nw[i];
            } else if (a[i] != a[j]) {
                return a[i] > a[j];
            } else {
                return i < j;
            }
        });
        int nn = 0, ww = m;
        for (auto i : tt) {
            if (ww >= nw[i]) {
                ww -= nw[i];
                nn += a[i];
            }
        }
        if (nn != mx) {
            CC++;
            // ww = m;
            // for (auto i : tt) {
            //     if (ww >= nw[i]) {
            //         ww -= nw[i];
            //         std::cerr << i << ' ' << a[i] << ' ' << nw[i] << '\n';
            //     }
            // }
            // std::cerr << '\n';
            // std::cerr << "as\n";
            // std::cerr << nn << ' ' << mx << '\n';
            // for (int i = 1; i <= n; i++) {
            //     std::cerr << nw[i] << ' ';
            // }
            // std::cerr << '\n';
        }
        return ;
    }
    nw[u] = 1;
    dfs(u + 1);
    nw[u] = 2;
    dfs(u + 1);
}

inline void solve() {
    CC = 0;
    n = rd(), m = rd();
    bool fg = 1;
    for (int i = 1; i <= n; i++) {
        a[i] = rd();
        fg &= (a[i] == a[1]);
    }
    if (c <= 5 && n <= 10) {
        dfs(1);
        pt((qpow(2, n) - CC + mod) % mod);
        return ;
    }
    std::sort(a + 1, a + n + 1);
    if (n == 1) {
        pt(2);
        return ;
    } else if (m == 2 * n - 1 || fg) {
        pt(qpow(2, n));
        return ;
    } else if (m == 2 * n - 2) {
        int res = qpow(2, n);
        int p1 = 1, p2 = 2;
        while (p2 <= n && a[p2] == a[1]) {
            p2++;
        }
        if (p2 == 2 && (a[p1] * 2 > a[p2])) {
            (res += mod - 1) %= mod;
        }
        pt(res);
        return ;
    } else if (m == 2) {
        int res = qpow(2, n);
        int dl = 0;
        int mx = (*std::max_element(a + 1, a + n + 1));
        for (int i = 1; i <= n; i++) {
            if (!(a[i] < mx && a[i] > mx / 2)) {
                continue;
            }
            dl++;
            for (int j = 1; j < i; j++) {
                if (a[j] + a[i] < mx) {
                    (dl += qpow(2, j - 1)) %= mod;
                }
            }
        }
        pt((res - dl + mod) % mod);
        return ;
    } else {
        std::cerr << "QWQ\n";
        for (int i = 0; i <= n; i++) {
            vl[i] = C(i, m - 2 - i);
        }
        int res = qpow(2, n);
        int dl = 0;
        for (int i = 1; i < n; i++) {
            for (int j = i + 1; j <= n; j++) {
                int ad = 0;
                for (int k = 0; k <= j - i - 1; k++) {
                    (ad += C(n - j, m - 2 - k - (n - j)) * C(j - i - 1, k) % mod) %= mod;
                }
                (dl += ad) %= mod;
                // if (j == i + 1) {
                //     std::cerr << i << ' ' << j << ' ' << vl[n - j] << '\n';
                //     (dl += vl[n - j]) %= mod;
                // } else {
                //     std::cerr << i << ' ' << j << ' ' << vl[n - j] + vl[n - i - 1] << '\n';
                //     (dl += vl[n - j] + vl[n - i - 1]) %= mod;
                // }
                // (dl += vl[n - i - 1]) %= mod;
                // std::cerr << i << ' ' << j << ' ' << vl[n - i - 1] << '\n';
            }
            // int rs = 0;
            // int it = std::lower_bound(a + 1, a + n + 1, 2 * a[i]) - a;
            // if (i + 1 >= it) {
            //     continue;
            // }
            // for (int kk = i + 1; kk < it; kk++) {
            //     int cc = m - 2 - (it - kk - 1);
            //     cc = C(n - it + 1, cc - (n - it + 1));
            //     std::cerr << cc << ' ' << it << ' ' << kk << '\n';
            //     int rr = 1;
            //     if (!cc) {
            //         continue;
            //     }
            //     int mx = a[kk];
            //     // std::cerr << mx << ' ' << kk << ' ' << i << a[2] + a[1] << ' ' << '\n';
            //     for (int j = 1; j < i; j++) {
            //         if (a[j] + a[i] < mx) {
            //             (rr += qpow(2, j - 1)) %= mod;
            //         }
            //     }
            //     // std::cerr << rr << '\n';
            //     (rs += rr * cc) %= mod;
            // }
            // (dl += rs) %= mod;
            // (dl += rs * vl[sz] % mod) %= mod;
            // if (!(a[i] < mx && a[i] > mx / 2)) {
            //     continue;
            // }
            // dl++;
        }
        pt((res - dl + mod) % mod);
    }
}

signed main() {
    // freopen("aaa.in", "r", stdin);
    freopen("sale5.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    jc[0] = ijc[0] = 1;
    for (int i = 1; i <= N - 5; i++) {
        jc[i] = jc[i - 1] * i % mod;
        ijc[i] = qpow(jc[i], mod - 2);
    }

    c = rd(), t = rd();
    while (t--) {
        solve();
    }

    std::cerr << clock() * 1.0 / CLOCKS_PER_SEC << '\n';

    return (0 ^ 0);
}