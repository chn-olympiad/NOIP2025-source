#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    i64 n, m;
    cin >> n >> m;
    std::vector<std::pair<int, int>> a(n);
    for (int i = 0; i < n; i++) cin >> a[i].first >> a[i].second;
    std::sort(a.begin(), a.end());
    int p = a[0].first + a[0].second;
    for (int i = 1; i < n; i++) p = std::min(p, a[i].first + a[i].second);
    i64 s = 0, ans = m / p * 2;
    for (int i = 0; i < n; i++) {
        s += a[i].first;
        if (s > m) break;
        ans = std::max(ans, i + 1 + (m - s) / p * 2);
    }
    cout << ans << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--) solve();
}