#include <bits/stdc++.h>

using namespace std;

namespace {
    ifstream fin("candy.in");
    ofstream fout("candy.out");

    const int N = 1e5 + 5, inf = numeric_limits<int>::max();

    int n, x[N], mn = inf;
    long m, ans, s;

    void solve() {
        fin >> n >> m;
        for (int i = 0, y; i < n; fin >> x[i] >> y, mn = min(mn, x[i++] + y));
        sort(x, x + n), ans = m / mn * 2;
        for (int i = 0; i < n;) {
            s += x[i++];
            if (s > m) break;
            ans = max(ans, (m - s) / mn * 2 + i);
        }
        fout << ans << '\n';
    }
}

int main() { solve(); }