#include <bits/stdc++.h>

using namespace std;

const long long inf = (long long)1e18 + 20080715;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n; scanf("%d", &n);
    long long m; scanf("%lld", &m);
    vector<long long> w1;
    long long w2 = inf;
    for (int i = 1, x, y; i <= n; ++i) {
        scanf("%d%d", &x, &y);
        w1.push_back(x);
        w2 = min(w2, (long long)x + y);
    }
    sort(w1.begin(), w1.end());
    long long res = m / w2 * 2;
    for (int i = 0; i < w1.size(); ++i) {
        m -= w1[i];
        if (m >= 0) res = max(res, i + 1 + m / w2 * 2);
    }
    printf("%lld\n", res);
    return 0;
}