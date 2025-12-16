#include <bits/stdc++.h>
#define int long long

using namespace std;
using pii = pair<int, int>;

const int MAXN = 1e5 + 10;
int n, m, ans, cnt, x[MAXN], y[MAXN], mn = LLONG_MAX;
priority_queue<int, vector<int>, greater<>> q;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], q.emplace(x[i]), mn = min(mn, x[i] + y[i]);
    ans = (m / mn) << 1;
    while (m) {
        auto val = q.top();
        q.pop();
        if (m < val) break;
        cnt++;
        m -= val;
        ans = max(ans, cnt + ((m / mn) << 1));
    }
    cout << ans << '\n';

    return 0;
}