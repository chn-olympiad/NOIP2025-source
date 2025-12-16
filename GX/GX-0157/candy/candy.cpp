#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
#define ll long long
namespace tianyu{
    int n;
    ll a[N], b[N], m;
    void awa(){
        cin >> n >> m;
        for (int i = 1;i <= n;i++){
            int x, y;
            cin >> x >> y;
            a[i] = x + y;
            b[i] = x;
        }
        sort(b + 1, b + 1 + n);
        sort(a + 1, a + 1 + n);
        for (int i = 1;i <= n;i++) b[i] += b[i - 1];
        ll ans = 0;
        for (int i = 0;i <= n;i++){
            ll tm = m - b[i];
            if (tm < 0) break;
            ll res = tm / a[1] * 2 + i;
            ans = max(ans, res);
        }
        cout << ans << '\n';
    }
}
signed main(){
    cin.tie(0)->sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int T = 1;
    while (T--) tianyu::awa();
    return 0;
}