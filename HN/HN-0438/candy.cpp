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

using vi = std::vector<int> ;
using vI = std::vector<i64> ;
using str = std::string;
#define pub push_back
#define all(p) p.begin(), p.end()

#define int i64

int n, m, x[N], y[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    n = rd(), m = rd();
    // n = 1e5, m = 1e18;
    int mn = 1e18;
    std::vector<std::pair<int, int>> tp;
    for (int i = 1; i <= n; i++) {
        x[i] = rd(), y[i] = rd();
        // x[i] = 1, y[i] = 1;
        mn = std::min(mn, x[i] + y[i]);
        tp.emplace_back(x[i], y[i]);
    }
    std::sort(all(tp));
    int ans = 2 * (m / mn);
    int res = 2 * (m / mn), nw = m % mn, ct = m / mn, p = 0, ad = 0;
    while (true) {
        if (p >= tp.size() || tp[p].first * 2 > mn) {
            break;
        }
        while (p < tp.size() && nw >= tp[p].first) {
            nw -= tp[p].first;
            ad++;
            p++;
        }
        ans = std::max(ans, 2 * ct + ad);
        if (p == tp.size()) {
            break;
        }
        if (!ct) {
            break;
        }
        int cc = std::min(ct, (tp[p].first - nw + mn - 1) / mn);
        nw += cc * mn;
        ct -= cc;
    }
    pt(ans);

    std::cerr << clock() * 1.0 / CLOCKS_PER_SEC << '\n';

    return (0 ^ 0);
}