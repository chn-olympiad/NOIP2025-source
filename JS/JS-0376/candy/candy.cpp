#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5, INF = 9e18;
int n, m, a[N], b[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int mx = INF, p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] + b[i] < mx) mx = a[i] + b[i], p = i;
    }
    int ans = m / mx * 2, c = m / mx, r = m % mx;
//    cout<<mx<<' '<<r<<endl;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
        if (r >= a[i]) {
            r -= a[i], ans++;
        } else {
            if (c > 0 && a[i] + a[i + 1] < mx) {
                r = r + mx - a[i] - a[i + 1], c--, i++;
            }
        }
    }
    cout << ans << endl;
    return 0;
}
//7 14
//3 100
//4 100
//5 100
//6 100
//6 100
//2 100
//13 1
