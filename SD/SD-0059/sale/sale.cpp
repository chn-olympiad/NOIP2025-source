#include <bits/stdc++.h>
using namespace std;
using namespace literals;
using uc = unsigned char;
using ui = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

#ifdef LOCAL
#define ldebug(...) fprintf(stderr, __VA_ARGS__)
void lassert(bool c, string s = "") {
}
#else
#define ldebug(...) ((void)0)
#define lassert(...) ((void)0)
#endif

#define FOR(i, a, b) for (ui i = a; i <= b; ++i)
#define REP(i, a, b) for (ui i = a; i >= b; --i)
#define RFOR(i, a, b) for (ui i = (a) + 1; i-- > b; )
#define RREP(i, a, b) for (ui i = a; i > b; --i)

template <typename T, typename U>
bool ckmax(T& a, const U& b) {
    return a < b && (a = b, true);
}
template <typename T, typename U>
bool ckmin(T& a, const U& b) {
    return b < a && (a = b, true);
}

constexpr ui MAXN = 10'005, N = 10'000;
constexpr u64 MOD = 998'244'353;
ui cid, n, m, a[MAXN], nums[MAXN], diff, buc[MAXN], buc1[MAXN];
u64 fac[MAXN], ifac[MAXN], ans, pow_2[MAXN];

u64 adj(u64 a) {
    return a >= MOD ? a - MOD : a;
}
void pl_eq(u64& a, u64 b) {
    a = adj(a + b);
}
void mu_eq(u64& a, u64 b) {
    a = a * b % MOD;
}
u64 qpow(u64 a, u64 b) {
    u64 r = 1;
    for (; b; b >>= 1, mu_eq(a, a)) {
        if (b & 1) {
            mu_eq(r, a);
        }
    }
    return r;
}
void init() {
    fac[0] = ifac[0] = pow_2[0] = 1;
    FOR(i, 1, N) {
        pow_2[i] = adj(pow_2[i - 1] * 2);
        fac[i] = fac[i - 1] * i % MOD;
    }
    ifac[N] = qpow(fac[N], MOD - 2);
    RFOR(i, N, 2) {
        ifac[i - 1] = ifac[i] * i % MOD;
    }
}
u64 comb(ui n, ui m) {
    if (m > n) {
        return 0;
    }
    return fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;
}
void test_case(ui) {
    ans = 0;
    cin >> n >> m;
    FOR(i, 1, n) {
        cin >> a[i];
        nums[i] = a[i];
        nums[i + n] = a[i] * 2;
    }
    sort(nums + 1, nums + n * 2 + 1);
    diff = (ui)(unique(nums + 1, nums + n * 2 + 1) - nums - 1);
    FOR(i, 1, n) {
        ui sml = (ui)(lower_bound(nums + 1, nums + diff + 1, a[i]) - nums), big = (ui)(lower_bound(nums + 1, nums + diff + 1, a[i] * 2) - nums);
        ++buc[sml];
        ++buc1[big];
    }
    sort(a + 1, a + n + 1, greater<ui>{});
    for (ui i = 1, r = 1; i <= n; ++i) {
        while (r < n && a[r + 1] * 2 > a[i]) {
            ++r;
        }
//        ldebug("i=%u r=%u\n", i, r);
        ui cnt_ge = i - 1, cnt_in = r - cnt_ge - 1, k = r + 1;
        for (ui j = r; a[j] < a[i]; --j) {
            --cnt_in;
//            ldebug("i=%u j=%u\n", i, j);
            if (cnt_ge + 2 <= m) {
                ui rem = m - cnt_ge - 2;
                while (k <= n && a[k] + a[j] >= a[i]) {
                    ++k;
                }
//                ldebug("k=%u\n", k);
//                if (k > n) {
//                    continue;
//                }
//                ldebug("dsfa ge=%u in=%u rem=%u k=%u comb=%llu\n", cnt_ge, cnt_in, rem, k, comb(cnt_ge + cnt_in, rem));
                ans += comb(cnt_ge + cnt_in, rem) * pow_2[n + 1 - k] % MOD;
            }
        }
    }
    ans %= MOD;
    cout << (pow_2[n] + MOD - ans) % MOD << "\n";
}
#define IO_FILE_NAME "sale"
#define LOCAL_FILE_IO
int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
#if !defined(LOCAL) && defined(IO_FILE_NAME)
    freopen(IO_FILE_NAME ".in", "r", stdin);
    freopen(IO_FILE_NAME ".out", "w", stdout);
#elif defined(LOCAL) && defined(LOCAL_FILE_IO)
    assert(freopen("in.txt", "r", stdin));
    assert(freopen("out.txt", "w", stdout));
#endif
    init();
    ui t_ = 1;
    cin >> cid >> t_;
    for (ui ca = 1; ca <= t_; ++ca) {
        test_case(ca);
    }
}
