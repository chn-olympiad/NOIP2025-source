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
    constexpr int N = 5000 + 5;
    constexpr ll mod = 998244353;
    int c, t, n, m;
    int a[N];
    ll qpow(ll a, ll b) {
        a %= mod;
        b %= mod - 1;
        ll r = 1;
        while (b) {
            if (b & 1) (r *= a) %= mod;
            (a *= a) %= mod;
            b >>= 1;
        }
        return r;
    }
    void task() {
        read(n, m);
        bool subA = true;
        for (int i = 1; i <= n; ++i) {
            read(a[i]);
            if (i > 1 && a[i] != a[i - 1]) subA = false;
        }
        if (subA) {
            write(qpow(2, n)), endl;
            return;
        }
    }
    void main() {
        read(c, t);
        for (int i = 1; i <= t; ++i) task();
    }
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    Main::main();
    return 0;
}