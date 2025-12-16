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

int n, q, a[N], sm[N];
int f[3005][3005];
vi ad[N], dl[N];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    n = rd();
    for (int i = 1; i <= n; i++) {
        a[i] = rd();
        sm[i] = sm[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            ad[j].clear(), dl[j].clear();
        }
        for (int j = 1; j + i - 1 <= n; j++) {
            int l = j, r = i + j - 1;
            int v = sm[r] - sm[l - 1];
            ad[l].pub(-1 * v), dl[r + 1].pub(-1 * v);
        }
        std::multiset<int> s;
        for (int j = 1; j <= n; j++) {
            for (auto v : ad[j]) {
                s.insert(v);
            }
            for (auto v : dl[j]) {
                s.erase(s.lower_bound(v));
            }
            f[i][j] = (-1 * (*s.begin()));
        }
    }
    q = rd();
    for (int i = 1, l, r; i <= q; i++) {
        l = rd(), r = rd();
        u64 as = 0;
        for (int j = 1; j <= n; j++) {
            u64 ss = j;
            int mx = -1e9;
            for (int k = l; k <= r; k++) {
                mx = std::max(mx, f[k][j]);
            }
            ss *= mx;
            as ^= ss;
        }
        pt(as);
    }

    std::cerr << clock() * 1.0 / CLOCKS_PER_SEC << '\n';

    return (0 ^ 0);
}