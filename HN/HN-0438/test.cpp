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

int dfn[N], low[N], is[N];
int st[N], top, tot;
vi e[N];
template<class T>
inline void cm(T &x, T y) {
    (x >= y) && (x = y);
}
inline void paint(int u) {
    is[u] = 0;
}
inline void tj(int u) {
    st[++top] = u;
    dfn[u] = low[u] = ++tot;
    for (auto v : e[u]) {
        if (!dfn[v]) {
            tj(v);
            low[u] = std::min(low[u], low[v]);
        } else if (is[v]) {
            low[u] = std::min(low[u], dfn[v]);
        }
    }
    if (dfn[u] == low[u]) {
        while (top && st[top] != u) {
            paint(st[top]);
            top--;
        }
        paint(st[top]);
        top--;
    }
}
//low[v]>=dfn[u]
//dfn[u]<low[v]
int main() {
    // freopen(".in", "r", stdin);
    // freopen(".out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);



    return (0 ^ 0);
}