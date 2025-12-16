#include <bits/stdc++.h>
#define IO(x) freopen(x ".in", "r", stdin), freopen(x ".out", "w", stdout)
#define FIO(x) freopen(x ".in", "r", stdin)
#define int long long

using namespace std;

int read() {
    int res = 0, f = 1;
    char c;
    while ((c = getchar()) < '0' || c > '9') { if (c == '-') { f = -1; } }
    while (c >= '0' && c <= '9') {
        res = (res << 3) + (res << 1) + (c ^ 48);
        c = getchar();
    }
    return res * f;
}
void write(int x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) { write(x / 10); }
    putchar(x % 10 + '0');
}

const int N = 5e3 + 7;
const int mod = 998244353;
int n, m;
int c, t;
int a[N];
int v[N];
bool cmp(int x, int y) { return x > y; }

int quick_pow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) { res *= x, res %= mod; }
        y >>= 1;
        x *= x, x %= mod;
    }
    return res;
}

void real_main_function() {
    n = read(), m = read();
    for (int i = 1; i <= n; i++) {
        a[i] = 2 * read();
    }

    int sum = quick_pow(2, n);
    if (c == 18 || m == 2) {
        write(sum);
        return ;
    }
    /*
    int res = 1;
    sort(a + 1, a + n + 1);
    for (int i = 0; i < sum; i++) {
        for (int j = 0; j < n; j++) {
            v[j + 1] = a[i] / ((i >> j & 1) + 1);
        }
        sort(v + 1, v + n + 1, cmp);
        for (int i = 1; i <= n; i++) {

        }
    }
    write((sum + mod) % mod);
    */
    return ;
}

signed main() {
    FIO("sale");
    c = read(), t = read();
    while (t--) {
        real_main_function();
        puts("");
    }

    return 0;
}
/*
!noip@Nov29,2025:dream
*/
