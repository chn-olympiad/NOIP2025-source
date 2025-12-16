#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N = 1e5 + 10;

int n, m;
int mn, ans;
int x[N], y[N];

signed main() {

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> x[i] >> y[i];

    mn = x[1] + y[1];
    for(int i = 2; i <= n; i++) {
        mn = min(mn, x[i] + y[i]);
    }

    sort(x + 1, x + 1 + n);
    for(int i = 0, sum = 0; i <= n; i++) {
        sum += x[i];
        if(sum > m) break;
        ans = max(ans, (m - sum) / mn * 2 + i);
    }

    cout << ans << '\n';

    return 0;
}