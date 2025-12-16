// Author: lzm0107

// 08:44, expect 100

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using aii = array<int, 2>;
using ull = unsigned long long;

constexpr int N = 1e5;

int n;
ll m;
int x[N + 10], y[N + 10];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> x[i] >> y[i];
    }
    int min_pair_cost = numeric_limits<int>::max();
    for (int i = 1; i <= n; ++i) {
        min_pair_cost = min(min_pair_cost, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    ll ans = m / min_pair_cost * 2;
    for (int i = 1; i <= n; ++i) {
        m -= x[i];
        if (m < 0) {
            break;
        }
        ans = max(ans, i + m / min_pair_cost * 2);
    }
    cout << ans << '\n';
    return 0;
}