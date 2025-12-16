#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MN = 1e5 + 3;
int n, m, ans, rec;
int X[MN], Y[MN];
bool vis[MN];
struct CANDY {
    int val, id;
    bool operator < (const CANDY &X) const {
        return val < X.val;
    }
}c[MN], cx[MN];

void fanhui() {
    if (m + cx[rec - 1].val >= c[1].val) {
        for (int i = rec - 1; i >= 1; i--) {
            if (m + cx[i].val < c[1].val) break;
            m += cx[i].val;
            m -= c[1].val;
            vis[cx[i].id] = 0;
            ans++;
        }
    }

    for (int i = 1; i <= n; i++) {
        if (vis[cx[i].id]) continue;
        if (m < cx[i].val) break;
        m -= cx[i].val;
        ans++;
        vis[cx[i].id] = 1;
    }
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> X[i] >> Y[i];
        cx[i] = {X[i], i};
        // cy[i] = {Y[i], i};
        c[i] = {X[i] + Y[i], i};
    }
    sort(c + 1, c + n + 1);
    sort(cx + 1, cx + n + 1);
    // sort(cy + 1, cy + n + 1);

    for (int i = 1; i <= n; i++) {
        if (c[1].val < cx[i].val * 2) {
            rec = i;
            break;
        }
        ans++;
        vis[cx[i].id] = 1;
        m -= cx[i].val;
    }

    ans += (m / c[1].val) * 2;
    m -= (m / c[1].val) * c[1].val;

    if (m > 0) fanhui();
    
    cout << ans << "\n";
    return 0;
}
// 注意现在全是long long，记得算空间！！！
// freopen 记得删注释
// 换行符别打错！！！
// 114514
// <bits\stdc++.h>
// hyw
// AFO 退役（但是这是真的）
// 想上迷惑行为嘻嘻