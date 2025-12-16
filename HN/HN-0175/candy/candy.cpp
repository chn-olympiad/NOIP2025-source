#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 100;
int n, m, a[N], b[N], mi = 0;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++){
        int u, v;
        cin >> u >> v;
        a[i] = u, b[i] = u + v;
    }
    sort(a + 1, a + 1 + n);
    sort(b + 1, b + 1 + n);
    mi = b[1];
    int sum = 0, ans = m / mi * 2;
    for (int i = 1; i <= n; i ++){
        sum += a[i];
        ans = max(ans, (m - sum) / mi * 2 + i);
    }
    cout << ans;
    return 0;
}
