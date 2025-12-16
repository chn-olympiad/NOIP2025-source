#include <bits/stdc++.h>
using namespace std;
const int N = 1e6;
long long n, m, a[N + 3], b[N + 3], minsum = 2e9;
long long solve() {
    long long cnt = 0, res = 0, tot = m;
    res = tot / minsum;
    tot -= res * minsum;
    res *= 2;
    // tot, res initial
    cnt = res;
    for (int i = 1; i <= n && a[i] <= minsum; ++i) {
        tot -= a[i];
        res++;
        while (tot < 0) tot += minsum, res -= 2;
        cnt = max(cnt, res);
        // cout << tot << ' ' << a[i] << ' ' << res << endl;
    }
    return cnt;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; ++i) {
        scanf("%d%d", &a[i], &b[i]);
        minsum = min(minsum, a[i] + b[i]);
    }
    sort(a + 1, a + 1 + n);
    // cout << minsum << endl;
    // for (int i = 1; i <= 20; ++i) cout << a[i] << ' ';
    // cout << endl;
    printf("%d", solve());
    return 0;
}
