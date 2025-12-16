#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e5 + 5;
int a[MAXN];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    int num = 2e9, ans = 0;
    for (int i = 1; i <= n; i++){
        int x, y;
        cin >> x >> y;
        a[i] = x;
        num = min(num, x + y);
    }
    sort(a + 1, a + n + 1);
    for (int i = 0; i <= n; i++){
        m -= a[i];
        ans = max(ans, i + m / num * 2);
    }
    cout << ans << '\n';
    return 0;
}