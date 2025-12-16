#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
struct Can {
    int x, y;
}a[N];
bool cmp(Can x, Can y) {
    return x.x + x.y < y.x + y.y;
}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y; // O(n)
    sort(a + 1, a + n + 1, cmp); // O(nlogn)
    int xx = a[1].x, yy = a[1].y;
    int ans = (int)(m / (xx + yy));
    m -= ans * (xx + yy);
    ans *= 2;
    sort(a + 1, a + n + 1, [&](Can x, Can y) {return x.x < y.x;}); //O(nlogn)
    int sum = 0;
    int maxn = 0;
    for (int i = 1; i <= n; i++) { // O(n)
        sum += a[i].x;
        int cha = sum - m;
        int po = cha / (xx + yy);
        if (cha % (xx + yy) != 0) po++;
        if (cha < 0) po = 0;
        maxn = max(maxn, i - po * 2);
    }
    cout << ans + maxn << "\n";
    return 0;
}