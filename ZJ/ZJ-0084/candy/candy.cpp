#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
namespace qy3600 {
const int N = 1e5 + 10;
int n; ll m, a[N], fil;
void Hutao() {
    cin >> n >> m;
    fil = 2e9 + 14;
    for(int i = 1, x, y; i <= n; i ++) {
        cin >> x >> y;
        a[i] = x; fil = min(fil, 1ll * x + y);
    }
    a[0] = 0; sort(a + 1, a + n + 1);
    ll sum = 0, ans = 0;
    for(int i = 0; i <= n; i ++) {
        sum += a[i];
        ans = max(ans, i + (m - sum) / fil * 2);
    }
    cout << ans;
}
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    return qy3600::Hutao(), 0;
}