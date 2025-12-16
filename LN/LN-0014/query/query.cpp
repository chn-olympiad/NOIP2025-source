#include <bits/stdc++.h>
#define int long long

using namespace std;
using ull = unsigned long long;

const int MAXN = 5e4 + 10;
int n, m, a[MAXN], sum[20][MAXN], lg[MAXN];
ull ans;

int query(int l, int r) {
    int d = lg[r - l + 1];
    return max(sum[d][l], sum[d][r - (1 << d) + 1]);
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n;
    lg[0] = -1;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[0][i] = sum[0][i - 1] + a[i], lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i < 20; i++)
        for (int j = 1; j + (1 << (i - 1)) <= n; j++)
            sum[i][j] = max(sum[i - 1][j], sum[i - 1][j + (1 << (i - 1))]);
    cin >> m;
    while (m --> 0) {
        int L, R;
        cin >> L >> R;
        ans = 0;
        for (int i = 1; i <= n; i++) {
            int res = LLONG_MIN;
            for (int j = max(1ll, i - R + 1); j <= i; j++) {
                if (j + L - 1 > n) break;
                int tmp = query(max(i, j + L - 1), min(n, j + R - 1));
                res = max(res, tmp - sum[0][j - 1]);
            }
            ans ^= ull(i * res);
        }
        cout << ans << '\n';
    }

    return 0;
}