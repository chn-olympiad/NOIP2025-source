#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N = 1e4 + 5;
int n, a[N], q;
LL qz[N], ans[N][N];
vector <int> vc[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1;i <= n;i++) {
        cin >> a[i];
        qz[i] = qz[i - 1] + a[i];
    }
    cin >> q;
    memset(ans, 0xcf, sizeof ans);
    for (int i = 1;i <= n;i++) {//长度
        for (int j = 1;j + i - 1 <= n;j++) {//起始点
            for (int k = j;k <= j + i - 1;k++)
                ans[i][k] = max(ans[i][k], qz[j + i - 1] - qz[j - 1]);
        }
    }
    //cout << ans[2][3] << "BAO\n";
    for (int i = 1;i <= q;i++) {
        ULL sum = 0;
        int l, r;
        cin >> l >> r;
        for (int j = 1;j <= n;j++) {
            LL mx = LLONG_MIN;
            for (int k = l;k <= r;k++)
                mx = max(mx, ans[k][j]);
            //cout << "Q" << i << " " << j << " " << mx << "\n";
            sum ^= (ULL)(j) * (ULL)(mx);
        }
        cout << sum << "\n";
    }
}