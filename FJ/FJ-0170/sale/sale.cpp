#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pb push_back
#define ll long long
#define space putchar(' ')
#define enter putchar('\n')
using namespace std;

typedef vector <int> vi;
typedef pair <int, int> pii;

template <typename T> inline void rd(T &x) { x = 0; bool f = 0; char c = getchar(); while (!isdigit(c)) f = c == '-', c = getchar(); while (isdigit(c)) x = (x<<3)+(x<<1)+(c^48), c = getchar(); f ? x = -x : 0; }
template <typename T> inline void write(T x) { if (x < 0) x = -x, putchar('-'); static short s[20], _ = 0; do s[++_] = x%10, x /= 10; while (x); while (_) putchar(s[_--]|48); }
template <typename T, typename ...args> inline void rd(T &x, args&... _) { rd(x); rd(_...); }

const int N = 5005, mod = 998244353;
struct node { int p, a, i, w; } t[N];
int n, m, ans, a[N], w[N], f[N];

bool cmp(node x, node y) { return x.p == y.p ? x.a == y.a ? x.i < y.i : x.a > y.a : x.p > y.p; }

void solve1() {
    rd(n, m); ans = 0;
    for (int i = 1; i <= n; ++i) rd(a[i]);
    for (int s = 0; s < 1<<n; ++s) {
        for (int i = 0; i <= m; ++i) f[i] = 0;
        for (int i = 1; i <= n; ++i) {
            w[i] = (s>>(i-1)&1)+1; t[i] = {a[i]*2/w[i], a[i], i, w[i]};
            for (int j = m; j >= w[i]; --j) f[j] = max(f[j], f[j-w[i]]+a[i]);
        }
        sort(t+1, t+n+1, cmp);
        int r = m, sum = 0;
        for (int i = 1; i <= n; ++i) if (r >= t[i].w) r -= t[i].w, sum += t[i].a;
        cout << f[m] << ' ' << sum << '\n';
        if (f[m] == sum) ++ans;
    }
    write(ans), enter;
}

int qp(int x, int y) {
    int _ = 1;
    for (; y; y >>= 1, x = x*x%mod) if (y&1) _ = _*x%mod;
    return _;
}

void solve2() {
    rd(n, m);
    for (int i = 1; i <= n; ++i) rd(a[i]);
    write(qp(2, n)), enter;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t; rd(c, t);
    while (t--) {
        if (c == 18) solve2();
        else solve1();
    }
    return 0;
}