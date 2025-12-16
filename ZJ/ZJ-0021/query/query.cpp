#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

const int N = 5e4 + 5, M = 17, inf = 1e18;

int a[N], s[N], f[N][M][M], w[N], h[N], val[N], ans[N];
int n;

void solve(int L, int R) {
    int l = 1, r = 0;
    for (int i = 1; i <= n; i++) val[i] = w[i] = -inf;
    for (int i = L; i <= n; i++) {
        while (l <= r && h[l] < i - R) l++;
        while (l <= r && s[h[r]] >= s[i - L]) r--;
        h[++r] = i - L;
        val[i - L + 1] = max(val[i - L + 1], s[i] - s[h[l]]);
    }
    l = 1, r = 0;
    for (int i = n - L + 1; i > 0; i--) {
        while (l <= r && h[l] >= i + R) l++;
        while (l <= r && s[h[r]] <= s[i + L - 1]) r--;
        h[++r] = i + L - 1;
        val[i] = max(val[i], s[h[l]] - s[i - 1]);
    }
    l = 1, r = 0;
    for (int i = 1; i <= n; i++) {
        while (l <= r && h[l] <= i - L) l++;
        while (l <= r && val[h[r]] <= val[i]) r--;
        h[++r] = i;
        w[i] = val[h[l]];
    }
}

signed main() {
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    int lst = 1, m = 0;
    for (int i = 0; (1 << i) <= n; i++) {
        m = i;
        solve(lst, 1 << i);
        for (int j = 1; j <= n; j++) f[j][i][i] = w[j];
        lst = (1 << i) + 1;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 2; j <= m + 1; j++) {
            for (int l = 0; l + j - 1 <= m; l++) {
                int r = l + j - 1;
                f[i][l][r] = max(f[i][l + 1][r], f[i][l][r - 1]);
            }
        }
    }
    int q;
    cin >> q;
    while (q--) {
        int L, R;
        cin >> L >> R;
        int ll = 0, rr = 0;
        while ((1 << ll) < L) ll++;
        while ((1 << rr) < R) rr++;
        for (int i = 1; i <= n; i++) ans[i] = -inf;
        if (ll == rr) {
            solve(L, R);
            for (int i = 1; i <= n; i++) ans[i] = w[i];
        }
        else {
            if (ll + 1 < rr) for (int i = 1; i <= n; i++) ans[i] = f[i][ll + 1][rr - 1];
            solve(L, 1 << ll);
            for (int i = 1; i <= n; i++) ans[i] = max(ans[i], w[i]);
            solve((1 << (rr - 1)) + 1, R);
            for (int i = 1; i <= n; i++) ans[i] = max(ans[i], w[i]);
        }
        ull Ans = 0;
        for (int i = 1; i <= n; i++) Ans ^= (ull)(i * ans[i]);
        cout << Ans << '\n';
    }
}