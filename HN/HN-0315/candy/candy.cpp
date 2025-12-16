#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, minn = 2e9, x[100005], y, sum, ans;

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for( int i = 1; i <= n; i++ ){
        cin >> x[i] >> y;
        minn = min(minn, x[i] + y);
    }
    sort(x + 1, x + n + 1);
    for( int i = 0; i <= n; i++ ){
        sum += x[i];
        if(sum > m) break;
        ans = max(ans, i + (m - sum) / minn * 2);
    }
    cout << ans << '\n';
    return 0;
}