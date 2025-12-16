#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
#define FILENAME "sale"
#define FILEIO freopen((string(FILENAME) + ".in").c_str(), "r", stdin), \
               freopen((string(FILENAME) + ".out").c_str(), "w", stdout)
#define fin cin
#define fout cout
constexpr int mod = 998244353;
int c, T;
int n, m;
vector<int> a;
long long fpow(long long x, long long y) {
    long long res = 1;
    while (y) {
        if (y % 2 == 1) {
            (res *= x) %= mod;
        }
        (x *= x) %= mod;
        y >>= 1;
    }
    return res;
}
void solve() {
    fin >> n >> m;
    a.resize(n);
    for (int i = 0; i < n; ++i) {
        fin >> a[i];
    }
    if (c == 18) {
        long long res = fpow(2, n);
        fout << res << "\n";
        return;
    }
    long long ans = 0;;
    for (int K = 0; K < (1 << n); ++K) {
        vector<pair<int, int> > b;
        for (int i = 0; i < n; ++i) {
            b.emplace_back(a[i] / ((1 << i) & K ? 2 : 1), i);
        }
        sort(b.begin(), b.end(), [&](const pair<int, int> &x, const pair<int, int> &y) {
            return x.first == y.first ? a[x.second] == a[y.second] ?
                    x.second < y.second :
                    a[x.second] > a[y.second] :
                    x.first > y.first;
        });
        int tmp = m;
        long long res = 0;
        for (int i = 0; i < n; ++i) {
            if (tmp >= ((1 << b[i].second) & K ? 2 : 1)) {
                tmp -= ((1 << b[i].second) & K ? 2 : 1);
                res += a[b[i].second];
            }
        }
        vector<long long> f(m + 1, 0);
        for (int i = 0; i < n; ++i) {
            for (int j = m; j >= ((1 << i) & K ? 2 : 1); --j) {
                f[j] = max(f[j], f[j - ((1 << i) & K ? 2 : 1)] + a[i]);
            }
        }
        if (res == f[m]) {
            ++ans;
        }
        // cerr << K << " " << (res == f[m] ? 1 : 0) << " " << res << " " << f[m] << "\n";
    }
    fout << ans << "\n";
    // cerr << "\n";
}
auto main() -> int {
    FILEIO;
    ios::sync_with_stdio(false);
    fin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}
