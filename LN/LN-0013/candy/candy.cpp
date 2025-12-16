#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i32 = int32_t;
using u64 = uint64_t;
using i64 = int64_t;

constexpr u64 N = 100'000;

u64 w[N][2], pre[N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);

    u64 n, m;
    cin >> n >> m;
    for (u32 i = 0; i < n; i++)
        for (u64 &x : w[i]) cin >> x;
    vector<array<u64, 2>> to_s;
    to_s.reserve(2 * n);
    for (u32 i = 0; i < n; i++) {
        auto x = w[i][0], y = w[i][1];
        if (x < y) to_s.push_back({0, x}), to_s.push_back({1, x + y});
        if (x >= y) to_s.push_back({1, x + y}), to_s.push_back({2, x});
    }
    sort(to_s.begin(), to_s.end());
    auto it = lower_bound(to_s.begin(), to_s.end(), array<u64, 2>{1, 0});
    auto wt = (*it)[1];
    auto it2 = lower_bound(to_s.begin(), to_s.end(), array<u64, 2>{2, 0});
    u32 k = it - to_s.begin();
    for (u32 i = 0; i < k; i++) pre[i + 1] = pre[i] + to_s[i][1];
    auto calc = [&](u32 p) {
        if (m < pre[p]) return u64(0);
        u64 ans = p, rem = m - pre[p];
        ans += (rem / wt) * 2, rem %= wt;
        return ans + rem / (*it2)[1];
    };
    u64 ans = 0;
    for (u32 i = 0; i <= k; i++)
        ans = max(ans, calc(i));
    cout << ans << endl;
}

