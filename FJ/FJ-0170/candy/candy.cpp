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

const int N = 1e5+5;
int n, m, p, mn = 2e9, tot, ans, a[N], b[N], c[N], s[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    rd(n, m);
    for (int i = 1; i <= n; ++i) {
        rd(a[i], b[i]);
        if (a[i]+b[i] < mn) mn = a[i]+b[i], p = i;
    }
    for (int i = 1; i <= n; ++i) if (i != p) c[++tot] = a[i];
    sort(c+1, c+n);
    int d = m/mn*2, r = m%mn;
    if (r >= a[p]) ++d, r -= a[p];
    ans = d;
    if (d&1) {
        int t = a[p]+r, cnt = 0;
        for (int i = 1; i < n; ++i) if (t >= c[i]) t -= c[i], ++cnt;
        ans = max(ans, d-1+cnt);
    }
    else {
        int t = b[p]+r, cnt = 0;
        for (int i = 1; i < n; ++i) if (t >= c[i]) t -= c[i], ++cnt;
        ans = max(ans, d-1+cnt);
    }
    for (int i = 1; i < n; ++i) s[i] = s[i-1]+c[i];
    for (int i = 1; i <= n; ++i) if (d >= i*2) {
        int t = a[p]*i+b[p]*i+r;
        int k = upper_bound(s+1, s+n+1, t)-s-1;
        ans = max(ans, d-i*2+k);
    }
    write(ans);
    return 0;
}