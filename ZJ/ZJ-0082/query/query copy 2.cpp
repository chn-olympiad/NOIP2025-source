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
            int lth = r[i] - l[i];
            cerr << i << ": " << r[i] << " " << l[i] << " " << lth << " " << L << " " << R << "\n";
            long long ans = -0x3f3f3f3f3f3f3f;
            if (R < lth) {
                for (int j = max(l[i], i - R + 1); j < min(r[i] - R, i + 1); ++j) {
                    ans = max(ans, s[j + R - 1] - s[j - 1]);
                }
            }
            else if (L > lth) {
                for (int j = max(1, i - R + 1); j < min(n - L + 1, i + 1); ++j) {
                    int tr = r[i];
                    while (tr - j < L) {
                        tr = r[tr];
                    }
                    cerr << j << " " << tr << " " << tr - j << " " << R << "\n";
                    if (tr - j > R) {
                        ans = max(ans, s[j + R - 1] - s[j - 1]);
                    }
                    else {
                        ans = max(ans, s[tr - 1] - s[j - 1]);
                    }
                }
            }
            else {
                for (int tl = l[i], pre = 0; i - tl <= R && tl != pre; pre = tl, tl = l[i]) {
                    int tr, pre2;
                    for (tr = r[i], pre2 = 0; tr - tl <= R && tr != pre2; pre2 = tr, tr = r[i]) {
                        ans = max(ans, s[tr - 1] - s[tl - 1]);
                    }
                    cerr << tl << " " << tr << " " << pre2 << "\n";
                    if (tr - tl > R) {
                        ans = max(ans, s[tr - 1] - s[tr - R - 1]);
                        ans = max(ans, s[tl + R - 1] - s[tl - 1]);
                    }
                }
            }
            res ^= static_cast<unsigned long long>(i * ans);
            cerr << ans << " " << res << "\n";
        }
        cerr << res << "\n";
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
