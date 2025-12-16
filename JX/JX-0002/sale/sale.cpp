#include <bits/stdc++.h>
#define lowbit(x) ((x) & - (x))
#define ull unsigned long long
#define pii pair<int, int>
#define pb push_back
#define ll long long
#define fir first
#define sec second
using namespace std;

template<typename T> inline void write(T x, int f = -1) {
    if (x < 0) putchar('-'), x = -x;
    static short Stack[50], top(0);
    do Stack[++ top] = x % 10, x /= 10; while (x);
    while (top) putchar(Stack[top --] | 48);
    if (~ f) putchar(f ? '\n' : ' ');
}

const int N = 5e3 + 5, P = 998244353;
int n, m, a[N], c[N][N];

int sum(int x, int y) { return x + y < P ? x + y : x + y - P; }

void solve() {
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i ++)
        scanf("%d", &a[i]);

    sort(a + 1, a + 1 + n);
    ll ans = 0, tot = 1;

    for (int i = 1; i <= n; i ++) {
        int p = 0, s = 1; tot = sum(tot, tot);
        for (int j = i + 1; j <= n; j ++) {
            if (a[j] >= 2 * a[i] || (m - 2) - (n - j) > (n - i + 1)) break;
            if (a[i] == a[j] || n - j > m - 2) continue;
            while (a[p + 1] + a[i] < a[j]) p ++, s = sum(s, s);
            ans += 1ll * c[n - i - 1][(m - 2) - (n - j)] * s % P;;
        }
    }

    write((tot - ans % P + P) % P, 1);
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    c[0][0] = 1;
    for (int i = 1; i < N; i ++)
        for (int j = 0; j <= i; j ++)
            c[i][j] = sum(j ? c[i - 1][j - 1] : 0, c[i - 1][j]);

    int c, t; scanf("%d %d", &c, &t);
    while (t --) solve();

    return 0;
}
