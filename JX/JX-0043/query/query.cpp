#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define PII pair<int, int>
#define PDD pair<double, double>
#define IO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
#define LL long long
#define pb push_back
#define eb emplace_back
#define Array(a) vector<array<int, a>>

using namespace std;

const int N = 3005;

inline int read() {
    int f = 1, g = 0;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        g = (g << 3) + (g << 1) + (ch - '0');
        ch = getchar();
    }
    return f * g;
}

int n, q;
int a[N];
int initst[N][N], inited[N][N];
int maxst[N][N], maxed[N][N];
int sum[N];

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    IO;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    for (int j = 1; j <= n; j++) {
        for (int k = 1; k <= n; k++) {
            initst[j][k] = -1e18;
            inited[j][k] = -1e18;
            if (j + k - 1 <= n) initst[j][k] = sum[j + k - 1] - sum[j - 1];
            if (j - k + 1 >= 1) inited[j][k] = sum[j] - sum[j - k];
        }
    }
    cin >> q;
    for (int i = 1; i <= q; i++) {
        int l, r;
        cin >> l >> r;
        for (int j = 1; j <= n; j++) {
            maxst[j][r] = initst[j][r], maxed[j][r] = inited[j][r];
            for (int k = r - 1; k >= l; k--) maxst[j][k] = max(maxst[j][k + 1], initst[j][k]), maxed[j][k] = max(maxed[j][k + 1], inited[j][k]);
        }
        unsigned long long res = 0;
        for (int j = 1; j <= n; j++) {
            long long ans = -1e18;
            for (int k = j; k >= 1; k--) {
                if (j - k + 1 > r) break;
                else ans = max(ans, maxst[k][max(l, j - k + 1)]);
            }
            for (int k = j; k <= n; k++) {
                if (k - j + 1 > r) break;
                else ans = max(ans, maxed[k][max(l, k - j + 1)]);
            }
            // cout << ans << ' ';
            ans *= j;
            unsigned long long tmp = ans;
            res = res ^ tmp;
        }
        // cout << '\n';
        cout << res << '\n';
    }
    return 0;
}