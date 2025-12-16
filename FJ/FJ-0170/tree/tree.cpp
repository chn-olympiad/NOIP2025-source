#include <bits/stdc++.h>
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

const int N = 8005;
int n, m, ans, a[N];
vi v, g[N];
bitset <50> s[N];

int dfs(int x) {
    int sum = 0, p = 0;
    for (int y:g[x]) sum += dfs(y), s[x] |= s[y];
    while (s[x][p]) ++p;
    if (g[x].size()) s[x][p] = 1;
    else s[x][a[x]] = 1;
    while (s[x][p]) ++p;
    return sum+p;
}

void f(int x) {
    if (x == (int)v.size()) {
        for (int i = 1; i <= n; ++i) s[i].reset();
        ans = max(ans, dfs(1));
        return;
    }
    for (int i = 0; i < n; ++i) {
        a[v[x]] = i;
        f(x+1);
    }
}

void solve() {
    rd(n, m); v.clear();
    for (int i = 1; i <= n; ++i) g[i].clear();
    for (int i = 2, x; i <= n; ++i) rd(x), g[x].pb(i);
    for (int i = 1; i <= n; ++i) if (!g[i].size()) v.pb(i);
    f(0);
    write(ans), enter;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t; rd(t);
    while (t--) solve();
    return 0;
}