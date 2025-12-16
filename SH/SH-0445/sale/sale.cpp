#include <bits/stdc++.h>

using namespace std;

namespace {
    ifstream fin("sale.in");
    ofstream fout("sale.out");

    const int N = 5e3 + 5, P = 998244353;

    int c, t, n, m, f[N], vf[N], p2[N], a[N], ans;

    int mpow(int a, int b) {
        int r = 1;
        for (; b; b & 1 && (r = 1l * r * a % P), a = 1l * a * a % P, b >>= 1);
        return r;
    }

    void init() {
        f[0] = p2[0] = 1;
        for (int i = 1; i < N; f[i] = 1l * f[i - 1] * i % P, p2[i] = p2[i - 1] << 1, p2[i] -= (p2[i] >= P) * P, ++i);
        vf[N - 1] = mpow(f[N - 1], P - 2);
        for (int i = N - 1; i; vf[i - 1] = 1l * vf[i] * i % P, --i);
    }

    int comb(int x, int y) { return y > x ? 0 : 1l * f[x] * vf[y] % P * vf[x - y] % P; }

    void solve() {
        for (init(), fin >> c >> t; t--; fout << ans << '\n') {
            fin >> n >> m, a[n] = 0, ans = p2[n];
            for (int i = 0; i < n; fin >> a[i++]);
            sort(a, a + n, greater<>());
            for (int i = 0, j = 0, k = 0; i < n; ++i) {
                for (j = k; a[j] >= a[i] << 1; ++j);
                for (; k < i && a[k] >= a[i + 1] << 1; ++k);
                int s = 0;
                for (int x = 0, y; x <= j; ++x) {
                    y = i + x - m + 2;
                    if (y < 0 || y > i - j) continue;
                    s += 1l * comb(j, x) * (comb(i - j, y) - comb(i - k, y)) % P, s += (s < 0) * P, s -= (s >= P) * P;
                }
                ans -= 1l * s * p2[n - i - 1] % P, ans += (ans < 0) * P;
            }
        }
    }
}

int main() { solve(); }