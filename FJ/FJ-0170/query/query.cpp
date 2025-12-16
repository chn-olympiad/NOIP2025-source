#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define ls p<<1
#define rs p<<1|1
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
template <typename T> inline void write(T x) { if (x < 0) x = -x, putchar('-'); static short s[40], _ = 0; do s[++_] = x%10, x /= 10; while (x); while (_) putchar(s[_--]|48); }
template <typename T, typename ...args> inline void rd(T &x, args&... _) { rd(x); rd(_...); }

const int N = 3005;
int n, q, L, R, a[N], s[N], mx[N<<2];
ull t[N];

void modi(int p, int l, int r, int ql, int qr, int k) {
    if (qr < l || r < ql) return;
    if (ql <= l && r <= qr) return mx[p] = max(mx[p], k), void();
    int mid = (l+r)>>1;
    modi(ls, l, mid, ql, qr, k);
    modi(rs, mid+1, r, ql, qr, k);
}

void dfs(int p, int l, int r, int k) {
    if (l == r) return t[l] = k, void();
    int mid = (l+r)>>1;
    dfs(ls, l, mid, max(k, mx[ls]));
    dfs(rs, mid+1, r, max(k, mx[rs]));
}

void solve() {
    rd(L, R);
    memset(mx, 0xcf, sizeof(mx));
    for (int i = 1; i <= n; ++i)
        for (int j = i-R+1; j <= i-L+1; ++j)
            if (j <= i && j >= 1) modi(1, 1, n, j, i, s[i]-s[j-1]);
    dfs(1, 1, n, mx[1]);
    ull ans = 0;
    for (int i = 1; i <= n; ++i) t[i] *= i, ans ^= t[i];
    write((__int128)ans), enter;
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    rd(n);
    for (int i = 1; i <= n; ++i) rd(a[i]), s[i] = s[i-1]+a[i];
    rd(q);
    while (q--) solve();
    return 0;
}