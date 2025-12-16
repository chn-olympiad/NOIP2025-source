#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read() {
    ll x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') {
            f = -f;
        }
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f; }
#define rd read()

const int N = 1e3 + 10;
int n, m, a[N];

ll qp(int x, int k, int p) {
    ll res = 1;
    while (k) {
        if (k & 1) {
            (res *= x) %= p;
        }
        (x *= x) %= p;
        k >>= 1;
    }
    return res;
}

namespace case1to5 {
    int ans;
    struct node {
        int a, w, id;
        node() {}
        node(int a, int w, int id) : a(a), w(w), id(id) {}
    } b[N];
    void init() {
        n = rd, m = rd;
        for (int i = 1; i <= n; i++) {
            a[i] = rd;
            b[i] = node(0, 0, i);
        }
        ans = 0;
    }
    bool chk() {
        for (int i = 1; i <= n; i++) {
            b[i].a = a[i];
            b[i].id = i;
        }
        sort(b + 1, b + n + 1, [](node x, node y) {
            if (1.0 * x.a / x.w != 1.0 * y.a / y.w) {
                return 1.0 * x.a / x.w > 1.0 * y.a / y.w;
            }
            if (x.a != y.a) {
                return x.a > y.a;
            }
            return x.id < y.id;
        }) ;
        ll A = 0, tmp = m;
        for (int i = 1; i <= n; i++) {
            if (tmp >= b[i].w) {
                tmp -= b[i].w;
                A += b[i].a;
            }
        }
        sort(b + 1, b + n + 1, [](node x, node y) {
            return x.a > y.a;
        }) ;
        ll B = 0;
        tmp = m;
        for (int i = 1; i <= n; i++) {
            if (tmp >= b[i].w) {
                tmp -= b[i].w;
                B += b[i].a;
            }
        }
        return A >= B;
    }
    void Main(int T) {
        while (T--) {
            init();
            for (int s = 0; s < (1 << n); s++) {
                for (int i = 1; i <= n; i++) {
                    b[i].w = (1 & (s >> i - 1)) + 1;
                }
                ans += chk();
            }
            cout << ans << endl;
        }
    }
}

namespace B {
    void init() {
        n = rd, m = rd;
        for (int i = 1; i <= n; i++) {
            a[i] = rd;
        }
    }
    void Main(int T) {
        while (T--) {
            init();
            ll ans = 0;
            sort(a + 1, a + n + 1, greater<int>());
            for (int i = 0; i <= n; i++) {
                int pos = 0, t = m;
                if (t <= i) {
                    pos = t;
                } else if (t <= (i + 2 * (n - i))) {
                    pos = i + (t - i) / 2;
                } else {
                    pos = n;
                }
                ans %= 998244353;
                ans += qp(2, n - pos, 998244353);
            }
            cout << ans % 998244353 << endl;
        }
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c = rd, t = rd;
    if (!c || 1 <= c && c <= 5) {
        case1to5::Main(t);
        return 0;
    }
    if (!c || c >= 10 && c <= 12 || c == 19 || c == 20) {
        B::Main(t);
    }
    return 0;
}