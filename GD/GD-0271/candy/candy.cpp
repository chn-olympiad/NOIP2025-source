// 100
#include <bits/stdc++.h>
#define mset(a, b) memset(a, b, sizeof(a))
#define mcpy(a, b) memcpy(a, b, sizeof(a))
using namespace std;
#define int long long int
const int N = 1e5 + 5;
int n, m, x[N], y[N];
int a[N], b[N];
main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
    }
    for (int i = 1; i <= n; i++) a[i] = x[i], b[i] = x[i] + y[i];
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    int sum = 0, ans = 0;
    for (int i = 0; i <= n; i++) {
        sum += a[i];
        if (sum > m) break;
        ans = max(i + (m - sum) / b[1] * 2, ans);
    }
    cout << ans << '\n';
    return 0;
}
// g++ candy.cpp -std=c++14 -O2 -Wall -Wextra -Wl,--stack=200000000 -static && a < candy1.in > .out && fc candy1.ans .out