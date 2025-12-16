#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
typedef long long ll;
typedef pair<int, int> pi;
#define endl '\n'
#define ff(i, j, k) for(int i = j; i <= k; i ++)
int n, q;
int a[N], sum[N];
struct node {
    int l, r, v;
};
int ma[3010][30], log_2[N];
int qry (int l, int r) {
    int _ = log_2[r - l + 1];
    return max(ma[l][_], ma[r - (1 << _) + 1][_]);
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    clock_t ___c = clock();
    cin >> n;
    for (int i = 1; i <= n; i ++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    if (n <= 3000) {        
        for (int i = 0; i <= n; i ++) ma[i][0] = -sum[i];
        for (int i = 2; i <= n + 1; i ++) log_2[i] = log_2[i >> 1] + 1;
        for (int k = 1; k <= log_2[n + 1]; k ++)
            for (int i = 0; i + (1 << k) - 1 <= n; i ++)
                ma[i][k] = max(ma[i][k - 1], ma[i + (1 << k - 1)][k - 1]);
        int q;
        cin >> q;
        while (q --) {
            int L, R;
            cin >> L >> R;
            unsigned long long res = 0;
            for (int i = 1; i <= n; i ++) {
                int ans = -1e9;
                // for (int j = max(i, R); j <= i + R - 1; j ++) {
                //     int l = j - R + 1, r = j - L + 1;
                //     r = min(r, i);
                //     l = max(l, 1), r = max(r, 1);
                //     ans = max(ans, sum[j] + qry(l - 1, r - 1));
                // }
                int ans2 = -1e9;
                for (int l = 1; l <= n; l ++) {
                    for (int r = l + L - 1; r <= l + R - 1 && r <= n; r ++) {
                        if (l <= i && i <= r) ans2 = max(ans2, sum[r] - sum[l - 1]);
                    }
                }
                // cout << ans << ' ' << ans2 << endl;
                res ^= ((unsigned long long) i * ans2);
                // cout << ans << ' ';
            }
            cout << res << endl;
            // cout << endl;
        }
    }
    cerr << "----------------\nRUNTIME " << clock() - ___c << " MS" << endl;
    return 0;
}
// 加油

/*
考虑枚举长度

然后可以预处理

这题像 n * q

最失败的一集，明年就高一我咋办啊
*/