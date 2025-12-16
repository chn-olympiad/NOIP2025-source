#include <bits/stdc++.h>
using namespace std;

namespace IO {
    template<class T>
    T &read(T &x) {
        T f = 1;
        x = 0;
        char ch = getchar();
        for (; !isdigit(ch); ch = getchar()) if (!(ch ^ 45)) f = -1;
        for (;  isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
        x *= f;
        return x;
    }
    template<class T, class ...A>
    void read(T &x, A &...a) { read(x); read(a...); }
    template<class T>
    void write(T x) {
        if (x < 0) putchar(45), x = -x;
        if (x > 9) write(x / 10);
        putchar((x % 10) ^ 48);
    }
    void endl() { putchar('\n'); }
    void tab() { putchar('\t'); }
    void space() { putchar(' '); }
#define endl endl()
#define tab tab()
#define space space()
}
using namespace IO;

using ll = long long;

namespace Main {
    constexpr int N = 800 + 5;
    int t, n, m, p[N], a[N], ans;
    set<int> vc[N];
    int mex(const set<int> &e) {
        for (int i = 0; ; ++i) {
            if (e.find(i) == e.end()) return i;
        }
        return 114514; // impossible
    }
    void dfs(int d) {
        if (d > n) {
            int a1 = 0;
            for (int i = n; i >= 1; --i) {
                vc[i].insert(a[i]);
                a1 += mex(vc[i]);
                for (int e : vc[i]) vc[p[i]].insert(e);
                vc[i].clear();
            }
            ans = max(ans, a1);
        } else {
            for (int i = 0; i < n; ++i) {
                a[d] = i;
                dfs(d + 1);
                a[d] = 0;
            }
        }
    }
    void task() {
        read(n, m);
        ans = 0;
        for (int i = 2; i <= n; ++i) read(p[i]);
        for (auto &&e : vc) e.clear();
        dfs(1);
        write(ans), endl;
    }
    void main() {
        read(t);
        for (int i = 1; i <= t; ++i) task();
    }
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    Main::main();
    return 0;
}