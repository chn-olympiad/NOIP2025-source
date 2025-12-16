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
#define REP(i, a, b) for (ui i = a; i < b; ++i)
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

constexpr ui MAXN = 8005;
ui n, m, p[MAXN];
vector<ui> graph[MAXN];

namespace Subtask1 {
    constexpr ui MAXN = 10;
    ui a[MAXN];
    vector<ui> s[MAXN], tmp;
    ui ans, sum;
    void dfs0(ui u) {
        s[u].assign(1, a[u]);
        for (ui v : graph[u]) {
            dfs0(v);
            tmp.resize(s[u].size() + s[v].size());
            merge(s[u].begin(), s[u].end(), s[v].begin(), s[v].end(), tmp.begin());
            s[u].swap(tmp);
            s[u].resize(unique(s[u].begin(), s[u].end()) - s[u].begin());
        }
        for (ui i = 0; ; ++i) {
            if (i == s[u].size() || s[u][i] != i) {
                sum += i;
                break;
            }
        }
    }
    void check() {
//        if (a[1] == 3 && a[2] == 2 && a[3] == 0 && a[4] == 0 && a[5] == 1) {
//            ldebug("here\n");
//        }
        sum = 0;
        dfs0(1);
        ckmax(ans, sum);
    }
    void dfs(ui now) {
        if (now > n) {
//            ldebug("check b\n");
            check();
//            ldebug("check e\n");
            return;
        }
        for (a[now] = 0; a[now] < n; ++a[now]) {
            dfs(now + 1);
        }
    }
    void solve() {
        ans = 0;
        dfs(1);
        cout << ans << "\n";
    }
}
namespace Subtask5 {
    constexpr ui MAXN = 125;
    constexpr int INF = 1e9;
    ui sz[MAXN];
    int dp[MAXN][MAXN][MAXN], tmp[MAXN][MAXN];
    void dfs(ui u) {
        dp[u][0][0] = 0;
        sz[u] = 0;
        for (ui v : graph[u]) {
            dfs(v);
            FOR(i, 0, n) {
                fill_n(tmp[i], n + 1, -INF);
            }
            FOR(ru, 0, n) {
                FOR(rv, 0, n - ru) {
                    int uma = -INF, vma = -INF;
                    FOR(k, 0, n) {
                        ckmax(uma, dp[u][ru][k]);
                        ckmax(vma, dp[v][rv][k]);
                        ckmax(tmp[ru + rv][k], max(uma + dp[v][rv][k], vma + dp[u][ru][k]));
                    }
                }
            }
            FOR(i, 0, n) {
                copy_n(tmp[i], n + 1, dp[u][i]);
            }
            sz[u] += sz[v];
        }
        ++sz[u];
        RFOR(i, n, 0) {
            RFOR(j, n, 0) {
                if (i) {
                    ckmax(dp[u][i][j], dp[u][i - 1][j]);
                }
                if (j) {
                    ckmax(dp[u][i][j], dp[u][i][j - 1] + int(j));
                }
            }
        }
        RFOR(i, n, 0) {
            FOR(j, 1, n) {
                ckmax(dp[u][i][j], dp[u][i + 1][j - 1] + 1);
            }
        }
    }
    void solve() {
        FOR(i, 1, n + 1) {
            FOR(j, 0, n + 1) {
                fill_n(dp[i][j], n + 2, -INF);
            }
        }
        dfs(1);
        int ans = 0;
//        FOR(i, 1, n) {
//            FOR(j, 0, sz[i]) {
//                FOR(k, 0, sz[i]) {
//                    ldebug("dp[%u, %u, %u] = ", i, j, k);
//                    if (dp[i][j][k] < 0) {
//                        ldebug("invalid\n");
//                    } else {
//                        ldebug("%d\n", dp[i][j][k]);
//                    }
//                }
//            }
//        }
        for (ui i = 0; i <= n; ++i) {
            ckmax(ans, dp[1][0][i]);
        }
        cout << ans << "\n";
    }
}
void test_case(ui) {
    cin >> n >> m;
    FOR(i, 1, n) {
        graph[i].clear();
    }
    FOR(i, 2, n) {
        cin >> p[i];
        graph[p[i]].emplace_back(i);
    }
    if (n <= 7) {
        Subtask1::solve();
    } else if (n <= 120) {
        Subtask5::solve();
    }
}
#define IO_FILE_NAME "tree"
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
    cin >> t_;
    for (ui ca = 1; ca <= t_; ++ca) {
        test_case(ca);
    }
}
