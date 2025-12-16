#include <bits/stdc++.h>
using namespace std;
using u32 = uint32_t;
using i32 = int32_t;
using u64 = uint64_t;
using i64 = int64_t;

constexpr u64 N = 8'000;

u64 p[N], nlf[N], w[N], siz[N], dp[N];

void solve() {
    u32 n, m;
    cin >> n >> m;
    for (u32 i = 0; i < n; i++) nlf[i] = false;
    for (u32 i = 1; i < n; i++) cin >> p[i], p[i]--, nlf[p[i]] = true;
    u32 lfs = 0;
    for (u32 i = 0; i < n; i++) lfs += (!nlf[i]);
    fill(siz, siz + n, 1);
    for (int i = n - 1; i >= 0; i--) siz[p[i]] += siz[i];
    u64 ans = 0;
    for (u32 i = 0; i < (1 << lfs); i++) {
        for (int j = n - 1, k = 0, C = 0; j >= 0; j--)
        if (nlf[j]) {
            // [j, j + siz[j])
            u64 T = 0;
            for (u32 Q = j + 1; Q < j + siz[j]; Q++)
                T |= (1ull << w[Q]);
            w[j] = __builtin_ctz(~T), dp[j] = w[j] + 1;
        } else {
            if ((i >> k) & 1) dp[j] = 1, w[j] = 0, C = 0;
            else dp[j] = 0, w[j] = C;
            k++, C++;
        }
        ans = max<u64>(ans, accumulate(dp, dp + n, 0));
    }
    cout << ans << endl;
}

int main() {
    freopen("tree2.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    u32 c, t;
    cin >> t;
    for (; t; t--) solve();
}
