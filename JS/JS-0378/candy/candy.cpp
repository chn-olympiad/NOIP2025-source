#include <bits/stdc++.h>
#define PII pair<int, int>
#define ll long long
#define N 100050
#define MOD 1000000007
using namespace std;
ll n, m, minx = 1e18, f = 0, pre, a[N], b[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] + b[i] < minx) {
            minx = a[i] + b[i];
            pre = i;
        }
    }
    sort(a + 1, a + 1 + n);
    ll ans = m / minx * 2, sum = 0;
    for (int i = 1; i <= n; i++) {
        if (m >= a[i]) m -= a[i], sum++;
        ans = max(ans, (m / minx) * 2 + sum);
    }
    cout << ans << endl;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/
