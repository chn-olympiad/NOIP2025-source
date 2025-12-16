#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, q, ans[50001], ans2[50001], pre[50001];

void solve(int L, int R){
    for (int i = 1; i <= n; i++)
        ans[i] = -1e18;
    for (int i = 1; i <= n - L + 1; i++){
        for (int j = 1; j <= R && i + j - 1 <= n; j++)
            ans2[i + j - 1] = -1e18;
        for (int j = L; j <= R && i + j - 1 <= n; j++)
            ans2[i + j - 1] = pre[i + j - 1] - pre[i - 1];
        for (int j = R; j >= 1; j--)
            if (i + j - 1 <= n)
                ans2[i + j - 1] = max(ans2[i + j - 1], (i + j <= n && j != R ? ans2[i + j] : (int)(-1e18))), ans[i + j - 1] = max(ans[i + j - 1], ans2[i + j - 1]);
    }
    unsigned int res = 0;
    for (int i = 1; i <= n; i++)
        res ^= (unsigned int)(i * ans[i]);
    cout << res << endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> pre[i], pre[i] += pre[i - 1];
    cin >> q;
    for (int i = 1; i <= q; i++){
        int l, r;
        cin >> l >> r;
        solve(l, r);
    }
    return 0;
}
