#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i32 = int32_t;
using u64 = uint64_t;
using i64 = int64_t;

#define DEBUG(x) cerr << #x << " = " << (x) << endl;

constexpr u64 N = 5'000;
constexpr i64 M = (119 << 23) + 1;
u64 a[N], pw2[N + 20];
u64 pl[N], pl2[N], cnt[N], cnt2[N];
u64 fac[N * 2], ifac[N * 2];
bool ext2[N];

u64 qpow(u64 b, u64 p) {
    if (p == 0) return 1;
    if (p == 1) return b;
    return qpow(b * b % M, p / 2) * qpow(b, p % 2) % M;
}

/*
 * NOIp 2025 RP++
 * 前面忘了，NOIp 疯狂星期 6，全国 V 我 50 分我就是国家队长
*/

u64 cof_f (int m) {
    if (m < 0) return 0;
    return (u64(m + 1) * (m + 2) / 2) % M;
}

u64 cof_ABCm(int A, int B, int C, int m) {
    if (A < 0 || B < 0 || C < 0) return 0;
    int X = A + B + C;
    if (X < 0 || X < m || m < 0) return 0;
    return fac[X] * ifac[m] % M * ifac[X - m] % M;
}

void solve() {
    int n, money;
    cin >> n >> money;
    for (u32 i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n, greater<u64>());
    auto fn = [&](u64 x) {
        return lower_bound(a, a + n, x, greater<u64>()) - a;
    };
    for (u32 i = 0; i < n; i++) pl[i] = fn(a[i] - 1), pl2[i] = fn(a[i] * 2 - 1), ext2[i] = (pl2[i] != fn(a[i] * 2));
    for (u32 i = 0; i < n; i++) cnt[i] = upper_bound(a, a + n, a[i], greater<u64>()) - lower_bound(a, a + n, a[i], greater<u64>());
    i64 ans = 0;
    for (u32 m = 0; m < n; m++)
        if (m + 1 == n || a[m] > a[m + 1]) {
            u32 l = fn(a[m]), r = fn(a[m] / 2);
            for (u32 i = l; i <= r; i++) if ((a[i] > a[i + 1] || i + 1 == n) && i != m && 2 * a[i] >= a[m] && a[m] >= a[i]) {
                int A = pl2[i], B = pl[m] - pl2[i], C = pl[i] - pl[m] - cnt[i], D = n - r;
                ans += cof_ABCm(A, B, C, money - A - B - cnt[i]) * cnt[i] * cnt[m] * pw2[D] % M;
            }
        }
    DEBUG(ans);
    ans = i64(pw2[n]) - ans;
    ans = (ans % M + M) % M;
    cout << ans << endl;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    u32 c, t;
    cin >> c >> t;
    pw2[0] = 1, fac[0] = 1;
    for (u32 i = 0; i < N + 19; i++) pw2[i + 1] = pw2[i] * 2 % M;
    for (u32 i = 1; i <= N * 2; i++) fac[i] = fac[i - 1] * i % M;
    for (u32 i = 0; i <= N * 2; i++) ifac[i] = qpow(fac[i], M - 2);

    for (; t; t--) solve();
}
