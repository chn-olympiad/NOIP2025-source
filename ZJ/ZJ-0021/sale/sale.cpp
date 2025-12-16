#include<bits/stdc++.h>
using namespace std;
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int N = 5005, mod = 998244353;

void Add(int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}

void Sub(int &x, int y) {
    x -= y;
    if (x < 0) x += mod;
}

int add(int x, int y) {
    return ((x += y) >= mod) ? (x - mod) : x;
}

int sub(int x, int y) {
    return ((x -= y) < 0) ? (x + mod) : x;
}

int fac[N], inv[N], ifac[N], Pow[N];
int a[N];

int C(int n, int m) {
    if (n < 0 || m < 0 || n < m) return 0;
    return 1ll * fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

void solve() {
    int n = read(), m = read();
    for (int i = 1; i <= n; i++) a[i] = read();
    sort(a + 1, a + n + 1, greater<int>());
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        int A = 0, B = 0;
        for (int j = 1; j < i; j++) {
            if (a[j] >= a[i] * 2) A++;
            else B++;
        }
        int t = 1;
        for (int j = 1; j < i; j++) {
            if (a[j] >= a[i] * 2 || a[j] == a[i]) continue;
            B--;
            int w = sub(C(A + B + 1, m - 2 - A + 1), C(A + B, m - 2 - A + 1));
            while (t <= n && a[t] >= a[j] - a[i]) t++;
            Add(ans, 1ll * Pow[n - t + 1] * w % mod);
            A++;
        }
    }
    write(sub(Pow[n], ans));
    putchar('\n');
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    inv[0] = inv[1] = fac[0] = fac[1] = ifac[0] = ifac[1] = Pow[0] = 1;
    Pow[1] = 2;
    for (int i = 2; i <= 5000; i++) {
        Pow[i] = 1ll * Pow[i - 1] * 2 % mod;
        fac[i] = 1ll * fac[i - 1] * i % mod;
        inv[i] = 1ll * (mod - mod / i) * inv[mod % i] % mod;
        ifac[i] = 1ll * ifac[i - 1] * inv[i] % mod;
    }
    int fhqAKIOI = read(), t = read();
    while (t--) solve();
}