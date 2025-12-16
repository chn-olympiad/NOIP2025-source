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

constexpr ui MAXN = 1e5 + 5;
ui n, x[MAXN], y[MAXN], pa[MAXN], si[MAXN];
u64 m, ans;

void test_case(ui) {
    cin >> n >> m;
    FOR(i, 1, n) {
        cin >> x[i] >> y[i];
        pa[i] = x[i] + y[i];
        si[i] = x[i];
    }
    sort(pa + 1, pa + n + 1);
    sort(si + 1, si + n + 1);
    u64 sum = 0;
    ans = m / pa[1] * 2;
    FOR(i, 1, n) {
        sum += si[i];
        if (sum > m) {
            break;
        }
        ckmax(ans, i + (m - sum) / pa[1] * 2);
    }
    cout << ans << "\n";
}
#define IO_FILE_NAME "candy"
#define LOCAL_FILE_IO
int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
#if !defined(LOCAL) && defined(IO_FILE_NAME)
    freopen(IO_FILE_NAME ".in", "r", stdin);
    freopen(IO_FILE_NAME ".out", "w", stdout);
#elif defined(LOCAL) && defined(LOCAL_FILE_IO)
    assert(freopen("in.txt", "r", stdin));
//    assert(freopen("out.txt", "w", stdout));
#endif
    ui t_ = 1;
//    cin >> t_;
    for (ui ca = 1; ca <= t_; ++ca) {
        test_case(ca);
    }
}
