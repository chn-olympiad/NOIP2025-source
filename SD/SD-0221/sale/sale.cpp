#include<bits/stdc++.h>
#define rep(_id, _st, _ed) for(int _id = (_st); _id <= (_ed); _id++)
#define per(_id, _st, _ed) for(int _id = (_st); _id >= (_ed); _id--)
#define db std::cerr
#define dbendl std::cerr << "\n";
#define dbg(x) std::cerr << (#x) << ": " << (x) << "\n";
#define fastread std::cin.tie(nullptr) -> sync_with_stdio(false);
#define file(x) std::freopen(x".in", "r", stdin); std::freopen(x".out", "w", stdout);
#define lookTime std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s used\n";

constexpr int maxn = 5005;
constexpr int mod = 998244353;

using i64 = long long;

int n, m;
i64 a[maxn];

namespace Task1 {
    inline bool chk(int S) {
        // dbg(std::bitset<3>(S));

        std::array<std::queue<int>, 2> vec;
        rep (i, 1, n) {
            vec[(S >> (i - 1)) & 1].push(a[i]);
        }

        // db << "###1: "; rep (i, 1, n) if (not ((S >> (i - 1)) & 1)) db << a[i] << " "; dbendl;
        // db << "###2: "; rep (i, 1, n) if ((S >> (i - 1)) & 1) db << a[i] << " "; dbendl;

        if (vec[0].empty() or vec[1].empty()) return true;
        
        int mx = 0;
        int rst = m;
        std::vector<int> res;
        rep (i, 1, n) {
            if (vec[1].empty() or (not vec[0].empty() and vec[0].front() * 2 > vec[1].front())) {
                // db << vec[0].front() << " ";
                rst--;
                res.push_back(vec[0].front());
                vec[0].pop();
            } else {
                if (rst >= 2) {
                    rst -= 2;
                    // db << vec[1].front() << " ";
                    vec[1].pop();   
                } else {
                    mx = std::max(mx, vec[1].front());
                    vec[1].pop();
                }
            }

            if (not rst) break;
        }

        // dbendl

        // for (auto x : res) db << x << " "; dbendl;
        // dbg(mx);

        if ((res.size() >= 2 and res[res.size() - 1] + res[res.size() - 2] < mx) or (rst == 1 and res[res.size() - 1] < mx)) return false;
        return true;   
    }

    inline void solve() {
        int ans = 0;
        rep (S, 0, (1 << n) - 1) {
            if (chk(S)) {
                // db << "true\n";
                ans++;
            } else {
                // db << "false\n";
            }
        }
        std::cout << ans << "\n";
    }
}

inline i64 ksm(i64 a, i64 b) {
    if (b < 0) return 0;
    i64 res = 1;
    for (; b; (b >>= 1), (a *= a) %= mod) if (b & 1) (res *= a) %= mod;
    return res;
}

inline i64 inv(i64 x) {
    return ksm(x, mod - 2);
}

i64 fac[maxn], ifac[maxn];
inline void init(int N) {
    fac[0] = 1; rep (i, 1, N) fac[i] = fac[i - 1] * i % mod;
    ifac[N] = inv(fac[N]); per (i, N - 1, 0) ifac[i] = ifac[i + 1] * (i + 1) % mod;
}

inline i64 choose(int a, int b) {
    if (a < 0 or b < 0 or a < b) return 0;
    return fac[a] * ifac[b] % mod * ifac[a - b] % mod;
}

namespace Task2 {
    inline void solve() {
        // db << "use task2\n";

        i64 ans = 0;
        rep (i, 1, n) {
            // dbg(i);
            i64 x = a[i];
            // dbg(x);

            int lst = i;
            rep (j, i + 1, n) {
                if (2ll * a[j] > x) lst = j;
            }

            // dbg(lst);

            // [i + 1, lst]

            rep (p2, 0, i - 1) {
                int p1 = i - 1 - p2;
                // p1 + 2 * p2 + s1 = m - 1
                int s1 = m - 1 - 2 * p2 - p1;
                // dbg(p1);
                // dbg(p2);
                // dbg(s1);
                
                rep (mn, i + 1, lst) {
                    // dbg(mn);
                    rep (mx, lst + 1, n) {
                        // dbg(mx);
                        if (a[mn] + a[mx] < x) {
                            // [i + 1, mn - 1] 
                            // [mx + 1, n]
                            (ans += choose(i - 1, p1) * choose(mn - 1 - (i + 1) + 1, s1 - 1) % mod * ksm(2ll, n - (mx + 1) + 1) % mod) %= mod;
                        }
                    }
                    if (a[mn] < x) {
                        // 无后 1
                        (ans += choose(i - 1, p1) * choose(mn - 1 - (i + 1) + 1, s1 - 1) % mod) %= mod;
                    }
                }

                // dbg(ans);
            }

            // db << "----------------\n";
        }

        std::cout << ((ksm(2, n) - ans) % mod + mod) % mod << "\n";
    }
}

namespace Task3 {
    i64 sum[maxn];

    inline void solve() {
        // db << "use task3\n";

        rep (i, 0, n) {
            sum[i] = ksm(2, n - (i + 1) + 1);
        }
        rep (i, 1, n) (sum[i] += sum[i - 1]) %= mod;

        i64 ans = 0;
        rep (i, 1, n) {
            // dbg(i);
            i64 x = a[i];
            // dbg(x);

            int lst = i;
            rep (j, i + 1, n) {
                if (2ll * a[j] > x) lst = j;
            }

            // dbg(lst);

            // [i + 1, lst]

            rep (p2, 0, i - 1) {
                int p1 = i - 1 - p2;
                // p1 + 2 * p2 + s1 = m - 1
                int s1 = m - 1 - 2 * p2 - p1;
                // dbg(p1);
                // dbg(p2);
                // dbg(s1);
                
                rep (mn, i + 1, lst) {
                    i64 c = choose(i - 1, p1) * choose(mn - 1 - (i + 1) + 1, s1 - 1) % mod;

                    int l = lst + 1;
                    int r = n;
                    
                    int mx = l - 1;

                    while (l <= r) {
                        int mid = (l + r) >> 1;
                        if (a[mn] + a[mid] < x) {
                            mx = mid;
                            r = mid - 1;
                        } else {
                            l = mid + 1;
                        }
                    }

                    // [mx, n]
                    if (mx >= l) {
                        (ans += c * ((sum[n] - sum[mx - 1]) % mod + mod) % mod) %= mod;
                    }

                    // rep (mx, lst + 1, n) {
                    //     if (a[mn] + a[mx] < x) {
                    //         // [i + 1, mn - 1] 
                    //         // [mx + 1, n]
                    //         (ans += c * ksm(2ll, n - (mx + 1) + 1) % mod) %= mod;
                    //     }
                    // }

                    if (a[mn] < x) {
                        // 无后 1
                        (ans += c) %= mod;
                    }
                }

                // dbg(ans);
            }

            // db << "----------------\n";
        }

        std::cout << ((ksm(2, n) - ans) % mod + mod) % mod << "\n";
    }
}

inline void solve(int _id) {
    std::cin >> n >> m;
    rep (i, 1, n) std::cin >> a[i]; 
    
    std::sort(a + 1, a + n + 1, [](int x, int y) -> bool { 
        return x > y; 
    });

    // if (_id <= 3) return Task1::solve(), void(0);
    // else return Task2::solve();

    // Task1::solve();
    // Task2::solve();
    Task3::solve();
}

int main() {
    fastread

    file("sale")

    init(5000);

    int _id, _t; std::cin >> _id >> _t;

    while (_t--) solve(_id);

    lookTime

    return 0;
}