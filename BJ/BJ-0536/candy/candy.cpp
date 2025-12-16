# include <bits/stdc++.h>
using namespace std;
# define int long long
const int MAXN = 1e5 + 10;
int n, a[MAXN], m, b[MAXN];
int c[MAXN], d;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    d = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        c[i] = a[i];
        d = min(d, a[i] + b[i]);
    }
    sort(c + 1, c + n + 1);
    int ans = (m / d) * 2;
    for (int sum = 0, i = 1; i <= n; i++) {
        sum++;
        m -= c[i];
        if (m >= 0) ans = max(ans, sum + (m / d) * 2);
    }
    cout << ans << endl ;
    return 0;
}