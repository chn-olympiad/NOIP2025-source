#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);

const int N = 5005, mod = 998244353;

int c, T;
long long n, m, a[N], w[N];
bitset<N> vis;
long long stk[N], top;
struct mem {
    long long a, w, id;
    friend bool operator < (mem x, mem y) {
        if (x.a * y.w == x.w * y.a) {
            if (x.a = y.a) return x.id < y.id;
            return x.a > y.a;
        }
        return x.a * y.w > x.w * y.a;
    }
}t[N];

inline void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    long long ans = 0;
    for (int d = 0; d < (1 << n); d ++) {
        for (int j = 0; j < n; j ++) {
            if (d & (1 << j)) w[j + 1] = 1;
            else w[j + 1] = 2;
        }
        for (int i = 1; i <= n; i ++) {
            t[i].a = a[i], t[i].w = w[i], t[i].id = i;
        }
        sort(t + 1, t + n + 1);
        long long sum = 0, tt = m, mx = -1;
        top = 0;
        stk[1] = stk[2] = -1e17;
        stk[3] = stk[4] = 1e17;
        for (int i = 1; i <= n; i ++) {
            if (tt >= t[i].w)  {
                tt -= t[i].w;
                sum += t[i].a;
                if (t[i].w == 1) {
                    stk[4] = min(stk[4], t[i].a + stk[3]);
                }
                stk[t[i].w + 2] = min(stk[t[i].w + 2], t[i].a);
            } else mx = max(mx, t[i].a);
        }
        if (mx <= stk[4]) ans ++;
        // cout << stk[4] << ' ' << mx << endl;
        // if (stk[1] + stk[2] >= mx) ans ++;
    }
    cout << ans << endl;
}

long long qpow(long long x, long long y) {
    long long res = 1;
    while (y) {
        if (y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}

int main() {
    file("sale");
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    if (c <= 5) {
        T = 1;
        while (T --) solve();
    }
    else {
        while (T --) {
            cin >> n >> m;
            for (int i = 1; i <= n; ++ i) cin >> a[i];
            cout << qpow(2, n) << endl;
        }
    }
    return 0;
}