#include <bits/stdc++.h>
#define int long long
using namespace std;
#define test cerr << "test\n"

const int N = 1e5 + 5;
int n, m; struct A { int x, y, o; } a[N];
// 我可以拿若干个 2，最后补上一个 1，由于我不管拿不拿 2，都能补 1，所以我一定拿最小的 2

signed main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> n >> m; int mn = 2e9;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        if (a[i].x + a[i].y < mn) mn = a[i].x + a[i].y;
    } sort(a + 1, a + n + 1, [](A x, A y) { return x.x < y.x; });
    int sum = 0, ans = 0;
    for (int i = 1; i <= n + 1; i++) {
        int now = i - 1 + (m - sum) / mn * 2;
        ans = max(ans, now);
        sum += a[i].x; if (sum > m) break;
    } cout << ans;
    return 0;
}