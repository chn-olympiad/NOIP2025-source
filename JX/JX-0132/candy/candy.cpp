#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
#define endl '\n'

constexpr int MAXN = 1e5 + 5;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;

int n, m;
int mn = INF, x[MAXN];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> m;
    rep (i, 1, n) {
        cin >> x[i];
        int y;
        cin >> y;
        mn = min(mn, x[i] + y);
    }
    sort(x + 1, x + n + 1);
    int cur = 0, res = 0;
    rep (i, 0, n) {
        cur += x[i];
        if (cur > m) break;
        res = max(res, i + ((m - cur) / mn) * 2);
    }
    cout << res << endl;

    return 0;
}