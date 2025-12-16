#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
#define FILENAME "query"
#define FILEIO freopen((string(FILENAME) + ".in").c_str(), "r", stdin), \
               freopen((string(FILENAME) + ".out").c_str(), "w", stdout)
#define fin cin
#define fout cout
int T;
int n, q;
vector<int> a;
vector<long long> s;
vector<int> l, r;
void solve() {
    fin >> n;
    a.resize(n + 1);
    s.resize(n + 1);
    l.resize(n + 1);
    r.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        fin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    int tmp = 1;
    for (int i = 1; i <= n; ++i) {
        l[i] = tmp;
        tmp = a[i] < 0 ? i + 1 : tmp;
    }
    tmp = n + 1;
    for (int i = n; i > 0; --i) {
        r[i] = tmp;
        tmp = a[i] < 0 ? i : tmp;
    }
    fin >> q;
    while (q--) {
        int L, R;
        fin >> L >> R;
        unsigned long long res = 0;
        for (int i = 1; i <= n; ++i) {
            // int lth = r[i] - l[i];
            long long ans = -0x3f3f3f3f3f3f3f;
            for (int len = L; len <= R; ++len) {
                for (int j = max(1, i - len + 1); j <= min(i, n - len + 1); ++j) {
                    ans = max(ans, s[j + len - 1] - s[j - 1]);
                }
            }
            res ^= static_cast<unsigned long long>(i * ans);
            // cerr << ans << " " << res << "\n";
        }
        // cerr << res << "\n";
        fout << res << "\n";
    }
}
auto main() -> int {
    FILEIO;
    ios::sync_with_stdio(false);
    T = 1;
    while (T--) {
        solve();
    }
    return 0;
}
