#include <bits/stdc++.h>

#define fin(s) freopen(s".in", "r", stdin)
#define fout(s) freopen(s".out", "w", stdout)

using i64 = long long;
using u64 = unsigned long long;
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

constexpr int N = 5E4 + 5, NN = 3E3 + 5;

constexpr i64 inf = 1E17;

int n, q, a[N];
int L[N], R[N];

namespace A {

i64 f[N];
int Q[N], h, t;

void solve(int len) {
    i64 sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += a[i];
        if (i < len) {
            f[i] = -inf;
        } else {
            sum -= a[i - len];
            f[i] = sum;
        }
    }
    h = t = 0;
    u64 ans = 0;
    for (int i = n; i >= 1; --i) {
        while (h < t && Q[h] >= i + len) {
            h++;
        }
        while (h < t && f[Q[t - 1]] <= f[i]) {
            t--;
        }
        Q[t++] = i;
        ans ^= (u64)i * f[Q[h]];
    }
    cout << ans << "\n";
}

void solve() {
    for (int i = 1; i <= q; ++i) {
        solve(L[i]);
    }
}

}

namespace B {

i64 f[33], g[33][33];
u64 ans[N];

void solve() {
    for (int i = 1; i <= n; ++i) {
        memset(f, -63, sizeof f); 
        i64 S0 = 0;
        for (int l = i; l >= 1 && i - l + 1 <= 32; --l) {
            S0 += a[l];
            i64 S1 = 0;
            for (int r = i; r <= n && r - l + 1 <= 32; ++r) {
                f[r - l + 1] = max(f[r - l + 1], S0 + S1);
                S1 += a[r + 1];
            }
        }
        for (int l = 1; l <= 32; ++l) {
            i64 cur = -1E18;
            for (int r = l; r <= 32; ++r) {
                cur = max(cur, f[r]);
                g[l][r] = cur;
            }
        }
        for (int j = 1; j <= q; ++j) {
            ans[j] ^= (i64)i * g[L[j]][R[j]];
        }
    }
    for (int i = 1; i <= q; ++i) {
        cout << ans[i] << "\n";
    }
}

}

namespace Brute {

i64 f[NN][NN];
i64 g[N];
int Q[N], h, t;

void solve(int len) {
    i64 sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += a[i];
        if (i < len) {
            g[i] = -inf;
        } else {
            sum -= a[i - len];
            g[i] = sum;
        }
    }
    h = t = 0;
    u64 ans = 0;
    for (int i = n; i >= 1; --i) {
        while (h < t && Q[h] >= i + len) {
            h++;
        }
        while (h < t && g[Q[t - 1]] <= g[i]) {
            t--;
        }
        Q[t++] = i;
        f[len][i] = g[Q[h]];
    }
}

void solve() {
    for (int i = 1; i <= n; ++i) {
        solve(i);
    }
    for (int i = 1; i <= q; ++i) {
        for (int j = 1; j <= n; ++j) {
            g[j] = -inf;
        }
        for (int j = L[i]; j <= R[i]; ++j) {
            for (int k = 1; k <= n; ++k) {
                g[k] = max(g[k], f[j][k]);
            }
        }
        u64 ans = 0;
        for (int j = 1; j <= n; ++j) {
            ans ^= (u64)j * g[j];
        }
        cout << ans << "\n";
    }
}

}

int main() {
    fin("query");
    fout("query");

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    bool subA = 1;
    bool subB = 1;

    cin >> q;
    for (int i = 1; i <= q; ++i) {
        cin >> L[i] >> R[i];
        if (R[i] > 32) {
            subB = 0;
        }
        if (L[i] != R[i]) {
            subA = 0;
        }
    }

    if (subB) {
        B::solve();
        return 0;
    }

    if (subA) {
        A::solve();
        return 0;
    }

    Brute::solve();

    return 0;
}