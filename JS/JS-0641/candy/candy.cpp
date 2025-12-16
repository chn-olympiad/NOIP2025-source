#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 1e5 + 5;
int n, m, a[N], b[N], ans, cnt;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i] >> b[i], b[i] += a[i];
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ans = m / b[1] * 2;
    for (int i = 1; i <= n; i++)
        if (m >= a[i]) m -= a[i], cnt++, ans = max(cnt + m / b[1] * 2, ans);
        else break;
    cout << ans << endl;
    return 0;
}