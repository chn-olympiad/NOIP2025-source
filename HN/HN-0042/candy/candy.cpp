#include <iostream>
#include <algorithm>

using namespace std;

#define LL long long

const int N = 1e5 + 5;

int n, x[N], y[N];
LL m;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
    }

    int mn = 2e9;

    for(int i = 1; i <= n; i++) {
        mn = min(mn, x[i] + y[i]);
    }

    sort(x + 1, x + n + 1);

    LL pre = 0, ans = (m / mn) * 2ll;

    for(int i = 1; i <= n; i++) {
        pre += x[i];
        ans = max(ans, i + ((m - pre) / mn) * 2ll);
    }

    cout << ans << '\n';
}