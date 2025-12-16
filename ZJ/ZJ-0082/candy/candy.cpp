#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;
#define FILENAME "candy"
#define FILEIO freopen((string(FILENAME) + ".in").c_str(), "r", stdin), \
               freopen((string(FILENAME) + ".out").c_str(), "w", stdout)
#define fin cin
#define fout cout
int T;
int n;
long long m;
vector<pair<int, int> > a;
void solve() {
    fin >> n >> m;
    for (int i = 0; i < n; ++i) {
        int x, y;
        fin >> x >> y;
        a.emplace_back(x, y);
    }
    sort(a.begin(), a.end(), [](const pair<int, int> &x, const pair<int, int> &y) {
        return x.first + x.second < y.first + y.second;
    });
    int tmp = a[0].first + a[0].second;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<> > q;
    for (int i = 1; i < n; ++i) {
        q.emplace(a[i].first, i);
    }
    long long ans = m / tmp * 2 + m % tmp / a[0].first, res = 0;
    int r = 0;
    while (m > 0) {
        auto [val, now] = q.top();
        q.pop();
        // cerr << "val:" << val << " now:" << now << " m:" << m << "\n";
        if (val > m || val > tmp) {
            break;
        }
        ++res;
        m -= val;
        // cerr << "ans:" << ans
        //      << " res:" << (res + m / tmp * 2 + m % tmp / a[0].first) << "\n";
        if (ans > res + m / tmp * 2 + m % tmp / a[0].first && clock() > CLOCKS_PER_SEC * 0.9) {
            break;
        }
        ans = max(ans, res + m / tmp * 2 + m % tmp / a[0].first);
        q.emplace(val == a[now].first ? a[now].second : a[now].first, now);
    }
    fout << ans << "\n";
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
