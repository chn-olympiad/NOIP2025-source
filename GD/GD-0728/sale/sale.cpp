#include <bits/stdc++.h>
using namespace std;
namespace FastIO {
constexpr int SIZE = 1 << 20;
char in[SIZE], *p1 = in, *p2 = in, out[SIZE], *p3 = out;
#define getchar() (p1 == p2 && (p2 = (p1 = in) + fread(in, 1, SIZE, stdin), p1 == p2) ? EOF : *p1++)
#define flush() (fwrite(out, 1, p3 - out, stdout))
#define putchar(ch) (p3 == out + SIZE && (flush(), p3 = out), *p3++ = (ch))
class Flush {
  public:
    ~Flush() { flush(); }
} _;
template <typename T>
inline void read(T &x) {
    x = 0;
    char ch = getchar();
    while (!isdigit(ch))
        ch = getchar();
    while (isdigit(ch))
        x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
}

template <typename T>
inline void write(T x) {
    if (x < 0)
        putchar('-'), x = -x;
    static short stk[105], top = 0;
    do
        stk[++top] = x % 10, x /= 10;
    while (x);
    while (top)
        putchar(stk[top--] | 48);
}

inline void write(char ch) { putchar(ch); }
inline void write(const char *s) {
    while (*s) {
        putchar(*s++);
    }
}
} // namespace FastIO
using FastIO::read;
using FastIO::write;

using ll = long long;
constexpr int N = 10005;
constexpr ll P = 998244353;

ll add(ll x, ll y) { return (x + y >= P) ? (x + y - P) : (x + y); }
ll sub(ll x, ll y) { return (x - y < 0) ? (x - y + P) : x - y; }

int ID, T;

int n;
ll m, a[N], id[N], c[N];
double b[N];
ll f[N];

void _main() {
    read(n), read(m);
    for (int i = 1; i <= n; ++i)
        read(a[i]), id[i] = i;

    ll ans = 0;
    for (int mask = 0; mask < (1LL << n); mask++) {
        for (int i = 1; i <= n; ++i)
            b[i] = a[i] / (1.0 * (c[i] = (((mask >> (i - 1)) & 1) ? 2 : 1)));
        sort(id + 1, id + n + 1, [](int x, int y) {
            return b[x] > b[y] || (b[x] == b[y] && a[x] > a[y]);
        });
        int s = 0;
        ll res = 0, maxx = 0;
        for (int i = 1; i <= n; ++i) {
            int u = id[i];
            if (s + c[u] > m) continue;
            res += a[u], s += c[u];
        }

        fill(f, f + m + 1, 0);

        for (int i = 1; i <= n; i++)
            for (int w = m; w >= 0; w--) {
                if (w + c[i] <= m) f[w + c[i]] = max(f[w + c[i]], f[w] + a[i]);
            }
        maxx = 0;
        for (int w = m; w >= 0; w--)
            maxx = max(maxx, f[w]);

        if (maxx == res) {
            // for (int i = 1; i <= n; i++)
            //     cerr << c[i] << ' ';
            // cerr << '\n';
            ans = add(ans, 1);
        }
    }
    cout << ans << '\n';
}

int main() {
#ifdef CLOCK
    auto start = chrono::high_resolution_clock::now();
#endif
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    read(ID), read(T);
    while (T--)
        _main();

#ifdef CLOCK
    cerr << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start).count() << " ms\n";
#endif
    return 0;
}