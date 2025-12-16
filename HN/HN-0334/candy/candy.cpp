#include <bits/stdc++.h>

using namespace std;

#define int long long

const int MAX_N = 1e5 + 50;

int n, m;

struct Node {
    int x, y;
} a[MAX_N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    
    int mn = 2e9;
    for (int i = 1; i <= n; i++)
        mn = min(mn, a[i].x + a[i].y);
    
    sort(a + 1, a + n + 1, [](auto p, auto q) {
        return p.x < q.x;
    });

    int sum = 0, ans = 0;
    for (int i = 0; i <= n; i++) {
        sum += a[i].x;
        if (sum > m)
            break;
        ans = max(ans, i + (m - sum) / mn * 2);
    }

    cout << ans << '\n';
    return 0;
}