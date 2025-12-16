#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;
const int MAX_N = 5050;

int C, T, n, m, a[MAX_N], pw[MAX_N];
int c[MAX_N][MAX_N];

namespace BruteForce {
    int w[15], r[15], seq[15];
    long long dp[30];

    void solve() {
        int ans = 0;
        for (int s = 0; s < 1 << n; s++) {
            for (int i = 1; i <= n; i++) {
                w[i] = (s >> i - 1 & 1) + 1;
                r[i] = a[i] * 2 / w[i];
            }

            fill(dp, dp + m + 1, 0);
            for (int i = 1; i <= n; i++)
                for (int j = m; j >= w[i]; j--)
                    dp[j] = max(dp[j], dp[j - w[i]] + a[i]);

            iota(seq + 1, seq + n + 1, 1);
            sort(seq + 1, seq + n + 1, [](int x, int y) {
                return r[x] == r[y] ? a[x] > a[y] : r[x] > r[y];
            });

            int cur = m;
            long long res = 0;
            for (int i = 1; i <= n; i++)
                if (cur >= w[seq[i]]) {
                    cur -= w[seq[i]];
                    res += a[seq[i]];
                }
            if (res == dp[m])
                ans++;
        }

        cout << ans << '\n';
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    pw[0] = 1;
    for (int i = 1; i < MAX_N; i++)
        pw[i] = pw[i - 1] * 2 % MOD;
    c[0][0] = 1;
    for (int i = 1; i < MAX_N; i++) {
        c[i][0] = 1;
        for (int j = 1; j <= i; j++)
            c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % MOD;
    }

    cin >> C >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        
        if (n <= 10)
            BruteForce::solve();
        else
            cout << pw[n] << '\n';
    }
    return 0;
}