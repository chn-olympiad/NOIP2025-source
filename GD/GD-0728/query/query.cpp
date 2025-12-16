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
constexpr int N = 5e4 + 5;
using ll = long long;
using ull = unsigned long long;
int n, Q;
ull a[N], sum[N];
int main() {
#ifdef CLOCK
    auto start = chrono::high_resolution_clock::now();
#endif
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    read(n);
    for (int i = 1; i <= n; i++)
        read(a[i]), sum[i] = sum[i - 1] + a[i];
    read(Q);
    while (Q--) {
        int L, R;
        ull ans = 0;
        read(L), read(R);
        for (int i = 1; i <= n; i++) {
            ull res = 0;
            for (int l = 1; l <= i; l++) {
                for (int r = l + L - 1; r <= min(l + R - 1, n); r++) {
                    res = max(res, (sum[r] - sum[l - 1]));
                }
            }
            ans ^= (res * i);
        }
        write(ans), write('\n');
    }
#ifdef CLOCK
    cerr << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start).count() << " ms\n";
#endif
    return 0;
}
