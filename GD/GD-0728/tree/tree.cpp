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

constexpr int N = 8005;

int T;

vector<int> g[N];

int n, m;

int dep[N], sz[N], a[N];
int f[N][N], nf[N];

void dfs(int u, int fa) {
    dep[u] = dep[fa] + 1;
    sz[u] = 1;

    fill(f[u], f[u] + n + 1, 0);
    f[u][1] = 1;

    for (int v : g[u]) {
        if (v == fa) continue;
        dfs(v, u);
    }

    sort(g[u].begin(), g[u].end(), [](int x, int y) { return sz[x] < sz[y]; });

    for (int v : g[u]) {
        if (v == fa) continue;
        fill(nf, nf + n + 1, 0);
        int nsz = sz[u] + sz[v];

        for (int nw = 1; nw <= sz[u]; nw++) {
            for (int i = 0; i <= nw; i++) {
                nf[nw] = max(nf[nw], f[u][i] + f[v][nw]);
                nf[nw] = max(nf[nw], f[u][i] + f[v][nw - 1]);
            }
            for (int i = 0; i <= min(nw, sz[v]); i++) {
                nf[nw] = max(nf[nw], f[v][i] + f[u][nw]);
                nf[nw] = max(nf[nw], f[v][i] + f[u][nw - 1]);
            }
        }

        for (int nw = sz[u] + 1; nw <= nsz; nw++) {
            for (int i = 0; i <= sz[v] - (nw - sz[u]); i++)
                nf[nw] = max(nf[nw], f[u][sz[u]] + f[v][i] + nw - sz[u]);
            for (int j = nw - sz[u]; j <= sz[v]; j++) {
                for (int i = 0; i <= sz[u] - (nw - j); i++)
                    nf[nw] = max(nf[nw], f[v][j] + f[u][i] + nw - i);
            }
        }

        memcpy(f[u], nf, sizeof nf);

        sz[u] += sz[v];
    }
}

void _main() {
    read(n), read(m);
    for (int i = 1; i <= n; i++)
        g[i].clear();
    for (int i = 2, p; i <= n; i++)
        read(p), g[i].push_back(p), g[p].push_back(i);
    dfs(1, 0);
    int ans = 0;
    for (int i = 0; i <= n; i++)
        ans = max(ans, f[1][i]);
    write(ans), write('\n');
}

int main() {
#ifdef CLOCK
    auto start = chrono::high_resolution_clock::now();
#endif
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    read(T);
    while (T--)
        _main();
#ifdef CLOCK
    cerr << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start).count() << " ms\n";
#endif
    // system("grep VmPeak /proc/$PPID/status >&2");
    return 0;
}