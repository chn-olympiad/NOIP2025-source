#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;
using i64 = long long;
using u64 = unsigned long long;

const int N = 50050;

int n, q, a[N], f[N][20];

int find(int l, int r) {
    int lg = std::__lg(r - l + 1);
    return std::max(f[l][lg], f[r - (1 << lg) + 1][lg]);
}

void solve0() {
    for (int i = 1; i <= n; i++) a[i] += a[i - 1], f[i][0] = a[i];
    for (int j = 1; j < 20; j++) {
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            f[i][j] = std::max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
        }
    }
    for (int l, r; q--; ) {
        cin >> l >> r;
        u64 ans = 0;
        for (int i = 1; i <= n; i++) {
            int mx = -1e9;
            for (int j = std::max(1, i - r + 1); j <= i && j + l - 1 <= n; j++) {
                mx = std::max(mx, find(std::max(i, j + l - 1), std::min(n, j + r - 1)) - a[j - 1]);
            }
            cerr << mx << " ";
            ans ^= 1ULL * mx * i;
        }
        cerr << "\n";
        cout << ans << "\n";
    }
}

void solve1() {

}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    cin >> q;
    // if (q == 1) return solve0();
    solve0();
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--) solve();
}