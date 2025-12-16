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

constexpr ui MAXN = 5e4 + 5;
ui n, q;
i64 a[MAXN], psa[MAXN];
struct Query {
    ui ql, qr, i;
} qry[MAXN];

namespace Subtask2 {
    constexpr ui MAXN = 3005;
    i64 val[MAXN], ans[MAXN][MAXN], st[13][MAXN];
    ui log_2[MAXN];
    u64 qans[MAXN];
    deque<ui> d;
    u64 query(ui l, ui r) {
        ui k = log_2[r - l + 1];
//        ldebug("l=%u r=%u k=log_2[%u]=%u check st[%u, %u] st[%u, %u]\n", l, r, r-l+1, k, r - (1U << k) + 1, l, r, k);
        return max(st[k][l], st[k][r - (1U << k) + 1]);
    }
    void solve() {
        FOR(len, 1, n) {
            FOR(i, len, n) {
                val[i] = psa[i] - psa[i - len];
            }
            d.clear();
            ui now_r = 0;
            FOR(i, 1, n) {
                ui l = max(i, len), r = min(n, i + len - 1);
                while (now_r < r) {
                    ++now_r;
                    while (!d.empty() && val[now_r] >= val[d.back()]) {
                        d.pop_back();
                    }
                    d.emplace_back(now_r);
                }
                while (!d.empty() && d.front() < l) {
                    d.pop_front();
                }
//                ldebug("B l=%u r=%u\n", l, r);
                ans[len][i] = val[d.front()];
//                ldebug("E\n");
            }
        }
        FOR(i, 2, n) {
            log_2[i] = log_2[i >> 1] + 1;
//            ldebug("log_2[%u] = %u\n", i, log_2[i]);
        }
        FOR(i, 1, n) {
            FOR(j, 1, n) {
                st[0][j] = ans[j][i];
//                ldebug("st[0, %u]=%lld\n", j, st[0][j]);
            }
            REP(j, 1, 13) {
//                ldebug("%u!!!\n", 1 + (1U << j) - 1);
                for (ui k = 1; k + (1U << j) - 1 <= n; ++k) {
                    st[j][k] = max(st[j - 1][k], st[j - 1][k + (1U << (j - 1))]);
//                    ldebug("st[%u, %u]=%lld\n", j, k, st[j][k]);
                }
            }
            FOR(j, 1, q) {
//                ldebug("i=%u query(%u, %u) = %llu\n", i, qry[j].ql, qry[j].qr, query(qry[j].ql, qry[j].qr));
                qans[j] ^= i * query(qry[j].ql, qry[j].qr);
            }
        }
        FOR(i, 1, q) {
            cout << qans[i] << "\n";
        }
    }
}
namespace Subatsk5 {
    deque<ui> d;
    i64 val[MAXN];
    bool check() {
        FOR(i, 1, q) {
            if (qry[i].ql != qry[i].qr) {
                return false;
            }
        }
        return true;
    }
    void solve() {
        FOR(i, 1, q) {
            ui len = qry[i].ql;
            FOR(i, len, n) {
                val[i] = psa[i] - psa[i - len];
            }
            d.clear();
            ui now_r = 0;
            u64 ans = 0;
            FOR(i, 1, n) {
                ui l = max(i, len), r = min(n, i + len - 1);
                while (now_r < r) {
                    ++now_r;
                    while (!d.empty() && val[now_r] >= val[d.back()]) {
                        d.pop_back();
                    }
                    d.emplace_back(now_r);
                }
                while (!d.empty() && d.front() < l) {
                    d.pop_front();
                }
                ans ^= i * val[d.front()];
            }
            cout << ans << "\n";
        }
    }
}
namespace Subtask6 {
    bool check() {
        FOR(i, 1, q) {
            if (qry[i].qr > 32) {
                return false;
            }
        }
        return true;
    }
    i64 val[MAXN], ans[35][MAXN], st[13][MAXN];
    ui log_2[MAXN];
    u64 qans[MAXN];
    deque<ui> d;
    u64 query(ui l, ui r) {
        ui k = log_2[r - l + 1];
//        ldebug("l=%u r=%u k=log_2[%u]=%u check st[%u, %u] st[%u, %u]\n", l, r, r-l+1, k, r - (1U << k) + 1, l, r, k);
        return max(st[k][l], st[k][r - (1U << k) + 1]);
    }
    void solve() {
        FOR(len, 1, 32) {
            FOR(i, len, n) {
                val[i] = psa[i] - psa[i - len];
            }
            d.clear();
            ui now_r = 0;
            FOR(i, 1, n) {
                ui l = max(i, len), r = min(n, i + len - 1);
                while (now_r < r) {
                    ++now_r;
                    while (!d.empty() && val[now_r] >= val[d.back()]) {
                        d.pop_back();
                    }
                    d.emplace_back(now_r);
                }
                while (!d.empty() && d.front() < l) {
                    d.pop_front();
                }
//                ldebug("B l=%u r=%u\n", l, r);
                ans[len][i] = val[d.front()];
//                ldebug("E\n");
            }
        }
        FOR(i, 2, n) {
            log_2[i] = log_2[i >> 1] + 1;
//            ldebug("log_2[%u] = %u\n", i, log_2[i]);
        }
        FOR(i, 1, n) {
            FOR(j, 1, 32) {
                st[0][j] = ans[j][i];
//                ldebug("st[0, %u]=%lld\n", j, st[0][j]);
            }
            REP(j, 1, 13) {
//                ldebug("%u!!!\n", 1 + (1U << j) - 1);
                for (ui k = 1; k + (1U << j) - 1 <= 32; ++k) {
                    st[j][k] = max(st[j - 1][k], st[j - 1][k + (1U << (j - 1))]);
//                    ldebug("st[%u, %u]=%lld\n", j, k, st[j][k]);
                }
            }
            FOR(j, 1, q) {
//                ldebug("i=%u query(%u, %u) = %llu\n", i, qry[j].ql, qry[j].qr, query(qry[j].ql, qry[j].qr));
                qans[j] ^= i * query(qry[j].ql, qry[j].qr);
            }
        }
        FOR(i, 1, q) {
            cout << qans[i] << "\n";
        }
    }
}
void test_case(ui) {
    cin >> n;
    FOR(i, 1, n) {
        cin >> a[i];
        psa[i] = psa[i - 1] + a[i];
    }
    cin >> q;
    FOR(i, 1, q) {
        cin >> qry[i].ql >> qry[i].qr;
        qry[i].i = i;
    }
    if (n <= 3000 && q <= 50) {
        Subtask2::solve();
    } else if (Subatsk5::check()) {
        Subatsk5::solve();
    } else if (Subtask6::check()) {
        Subtask6::solve();
    }
}
#define IO_FILE_NAME "query"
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
    ui t_ = 1;
//    cin >> t_;
    for (ui ca = 1; ca <= t_; ++ca) {
        test_case(ca);
    }
}
