#include <bits/stdc++.h>

#define fin(s) freopen(s".in", "r", stdin)
#define fout(s) freopen(s".out", "w", stdout)

using i64 = long long;
using namespace std;

template<typename T>
void read(T &x) {
    char ch = getchar();
    T f = 1;
    while (!isdigit(ch)) {
        f -= (ch == '-') << 1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 1) + (x << 3) + (ch & 15);
        ch = getchar();
    }
    x *= f;
}
template<typename T, typename ...L>
void read(T &x, L &...y) {
    read(x);
    read(y...);
}

constexpr int P = 998244353;

namespace mod {

template<typename T>
T add(T x, T y) {
    return x + y >= P ? x + y - P : x + y;
}
template<typename T>
T add(T x) {
    return x;
}
template<typename T, typename ...L>
T add(T x, L ...y) {
    return add(x, add(y...));
}

template<typename T>
T sub(T x, T y) {
    return x < y ? x - y + P : x - y;
}

template<typename T>
T mul(T x, T y) {
    return 1LL * x * y % P;
}
template<typename T>
T mul(T x) {
    return x;
}
template<typename T, typename ...L>
T mul(T x, L ...y) {
    return mul(x, mul(y...));
}

template<typename T>
void inc(T &x, T y) {
    x = add(x, y);
}
template<typename T>
void dec(T &x, T y) {
    x = sub(x, y);
}
template<typename T>
void app(T &x, T y) {
    x = mul(x, y);
}

int power(int a, i64 b) {
    int r = 1;
    for (; b; b /= 2, app(a, a)) {
        if (b & 1) {
            app(r, a);
        }
    }
    return r;
}

}

constexpr int N = 5E3 + 5;

int n, m;
int a[N];
int fac[N], ifac[N];

int comb(int n, int m) {
    if (n < m || m < 0) {
        return 0;
    }
    return mod::mul(fac[n], ifac[m], ifac[n - m]);
}

void solve() {
    cin >> n >> m;

    fac[0] = 1;
    for (int i = 1; i <= n; ++i) {
        fac[i] = mod::mul(fac[i - 1], i);
    }
    ifac[n] = mod::power(fac[n], P - 2);
    for (int i = n; i >= 1; --i) {
        ifac[i - 1] = mod::mul(ifac[i], i);
    }

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    sort(a + 1, a + 1 + n);

    int ans = 0;

    for (int i = n; i >= 1; --i) {
        int p2 = 1;
        int res = 0;

        for (int j = i + 1, k = 1; j <= n; ++j) {
            if (2 * a[i] <= a[j]) {
                break;
            }
            if (a[i] == a[j]) {
                continue;
            }
            while (k < i && a[k] + a[i] < a[j]) {
                mod::inc(p2, p2);
                k++;
            }
            mod::inc(ans, mod::mul(p2, comb(n - i - 1, m - 2 - (n - j))));
        }
    }

    cout << mod::sub(mod::power(2, n), ans) << "\n";
}

int main() {
    fin("sale");
    fout("sale");

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    
    while (t--) {
        solve();
    }

    cerr << "used : " << setprecision(3) << fixed << 1.0 * clock() / CLOCKS_PER_SEC << "\n";

    return 0;
}