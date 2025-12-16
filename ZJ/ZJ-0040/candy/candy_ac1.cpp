#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

inline namespace MyIO {
    inline ll rd() {
        char ch = getchar();
        ll s = 0, w = 1;
        while (!isdigit(ch)) {
            if (ch == '-') w = -1;
            ch = getchar();
        }
        while (isdigit(ch)) {
            s = (s << 3) + (s << 1) + (ch ^ 48);
            ch = getchar();
        }
        return (s * w);
    }
    template<typename T>
    inline void wr(T x) {
        if (x < 0) x = -x, putchar('-');
        if (x > 9) wr(x / 10);
        putchar(x % 10 + 48);
        return;
    }
    inline void wrsp() {}
    template<typename T, typename... Args>
    inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...);}
    inline void wrln() { putchar('\n'); }
    template<typename T>
    inline void wrln(T x) { wr(x), wrln(); }
    template<typename T, typename... Args>
    inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
    #define bug(x) << #x << '=' << (x) << ' '
    #define siz(A) int((A).size())
    
    template<typename T>
    constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
    template<typename T>
    constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }
}

constexpr ll INF = 4e18;

constexpr int fn = 1e6;
constexpr int N = fn + 10;

ll n, m;
struct nde {
    ll x, y;
} a[N];

void NamespaceMain() {
    n = rd(), m = rd();
    ll w = INF;
    for (ll i = 1; i <= n; ++i) {
        a[i].x = rd(), a[i].y = rd();
        Min(w, a[i].x + a[i].y);
    }

    sort(a + 1, a + n + 1, [&](const nde &A, const nde &B) -> bool { return A.x < B.x; });
    ll k = m, ans = 0;
    for (ll i = 0; i <= n; ++i) {
        if (i >= 1) k -= a[i].x;
        if (k < 0) break;
        Max(ans, i + k / w * 2);
    }
    wrln(ans);
    return;
}
}
int main() {
    ignore = freopen("candy.in", "r", stdin);
    ignore = freopen("candy.out", "w", stdout);
    MyNamespace::NamespaceMain();
    return 0;
}