#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5005;
const int mod = 998244353;
int c, t, n, m, a[N], nxt[2][N], F[N], pt[N];
LL qz[N];
int dp[2][N][N];
inline void Solve() {
    cin >> n >> m;
    int pw = 1;
    for (int i = 1;i <= n;i++) {
        cin >> a[i];
        pw = 1ll * pw * 2 % mod;
    }
    sort(a + 1, a + 1 + n, greater<int>());
    for (int i = 1;i <= n;i++)
        qz[i] = qz[i - 1] + a[i];
    nxt[1][0] = 1;
    for (int i = 1;i <= n;i++) {
        int l = i, r = n, ans = n;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (a[mid] > a[i]) {
                ans = mid;
                l = mid + 1;
            }
            else
                r = mid - 1;
        }
        nxt[0][i] = max(i + 1, ans);
        l = i, r = n, ans = n;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (a[mid] * 2 > a[i]) {
                ans = mid;
                l = mid + 1;
            }
            else
                r = mid - 1;
        }
        nxt[1][i] = max(i + 1, ans);
        //cout << "NXT" << i << " " << nxt[i] << "\n";
    }
    for (int i = 1;i <= n;i++) {
        pt[i] = i + 1;
    }
    for (int i = 1;i <= n;i++) {
        for (int j = i + 1;j <= n;j++) {
            while (pt[j] <= n && a[j] + a[pt[j]] > a[i])
                pt[j]++;
            F[i] += n + 1 - pt[j];
        }
    }
    dp[0][0][0] = 1;
    int ans = 0;
    for (int i = 0;i <= n;i++)
        for (int j = 0;j <= m;j++)
            for (int k = 0;k <= 1;k++) {
                if (!k) {
                    if (i + 1 + j <= m)
                        dp[0][i + 1][j] = (dp[0][i + 1][j] + dp[0][i][j]) % mod;
                    if (i + 1 + j + 1 <= m)
                        dp[1][i + 1][j + 1] = (dp[0][i + 1][j + 1] + dp[0][i][j]) % mod;
                }
                else {
                    dp[1][i + 1][j + 1] = (dp[1][i + 1][j + 1] + dp[1][i][j]) % mod;
                    if (nxt[1][i] + j <= m)
                        dp[0][nxt[1][i]][j] = (dp[0][nxt[1][i]][j] + dp[1][i][j]) % mod;
                }
                int res = m - i - j;
                for (int p = i + 2;p <= n;p++) {
                    //结束，且i+1~p-1皆为/2
                    int pt;
                    pt = min(nxt[1][i + 1], p + res - 1);
                    int er = i + 1 + (res - (pt - p + 1)) / 2;
                    if (er >= p)
                        continue;
                    int res2 = (res - (pt - p + 1)) % 2;
                    if ((((a[er] > a[pt] + a[pt - 1]) && pt >= p + 1) || (res2 && a[er] > a[pt])) && dp[k][i][j]) {
                      //  cout << i << " " << j << " " << k << " " << p << " " << pt << " " << er << " " << dp[k][i][j] << " " << res2 <<" "<<res<< "\n";
                        ans = (ans + dp[k][i][j]) % mod;
                    }
                }
            }
    cout << (pw - ans + mod) % mod << "\n";
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--)
        Solve();
}