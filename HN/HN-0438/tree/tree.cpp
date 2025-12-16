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

int t, n, m, p[N];
vi e[N];

int tot = 0;
int vl[N];
int ans = 0;

inline void dfs(int u) {
    if (e[u].empty()) {
        vl[u] = tot;
        if (!tot) {
            ans++;
        }
        tot++;
        return ;
    }
    vl[u] = 0;
    tot = 0;
    for (auto v : e[u]) {
        dfs(v);
    }
    for (auto v : e[u]) {
        vl[u] = std::max(vl[u], vl[v] + 1);
    }
    ans += vl[u] + 1;
    tot++;
}
int res = 0;

std::bitset<25> vis[25];

inline int calc() {
    for (int i = 1; i <= n; i++) {
        vis[i].reset();
        vis[i][vl[i]] = 1;
    }
    int r = 0;
    for (int i = n; i; i--) {
        for (auto v : e[i]) {
            vis[i] |= vis[v];
        }
        for (int j = 0; j <= n; j++) {
            if (!vis[i][j]) {
                r += j;
                break;
            }
        }
    }
    return r;
}

inline void dfs1(int u) {
    if (u > n) {
        res = std::max(res, calc());
        return ;
    }
    for (int i = 0; i <= n; i++) {
        vl[u] = i;
        dfs1(u + 1);
    }
}

inline void solve() {
    n = rd(), m = rd();
    for (int i = 1; i <= n; i++) {
        e[i].clear();
    }
    for (int i = 2; i <= n; i++) {
        p[i] = rd();
        e[p[i]].pub(i);
    }
    if (n <= 7) {
        res = 0;
        dfs1(1);
        pt(res);
        return ;
    }
    ans = 0;
    dfs(1);
    pt(ans);
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    t = rd();
    while (t--) {
        solve();
    }

    std::cerr << clock() * 1.0 / CLOCKS_PER_SEC << '\n';

    return (0 ^ 0);
}