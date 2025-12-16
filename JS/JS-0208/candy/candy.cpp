#include <bits/stdc++.h>
using namespace std;
const int SIZE = 1e5 + 4;
int n;
long long m;
long long a[SIZE], b[SIZE];
long long f[SIZE], ans;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    bool same = 1;
    for (int i = 1; i <= n; i ++){
        long long x, y; cin >> x >> y;
        a[i] = x, b[i] = x + y;
        if (x != y) same = 0;
    }
    if (same){
        long long minn = 1e18;
        for (int i = 1; i <= n; i ++) minn = min(minn, a[i]);
        ans = m / minn;
        cout << ans << '\n';
        return 0;
    }
    sort(a + 1, a + n + 1); sort(b + 1, b + n + 1);
    for (int i = 1; i <= n; i ++){
        for (long long j = m; j >= a[i]; j --)
            f[j] = max(f[j], f[j - a[i]] + 1);
        for (long long j = b[i]; j <= m; j ++)
            f[j] = max(f[j], f[j - b[i]] + 2);
    }
    for (long long i = 1; i <= m; i ++) ans = max(ans, f[i]);
    cout << ans << '\n';
    return 0;
}