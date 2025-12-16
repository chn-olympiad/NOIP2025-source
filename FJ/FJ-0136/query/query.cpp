#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 10;
const int M = 3e3 + 10;
int n, T;
int a[N];
int sum[N], val[N];
int q[N], hd, tl;
namespace BF {
    int mx[M][M], f[M][M][20];
    void init_mx() {
        for (int len = 1; len <= n; len++) {
            hd = 1, tl = 0;
            for (int i = 1; i <= n; i++) {
                if (i + len - 1 > n) val[i] = -1e18;
                else val[i] = sum[i + len - 1] - sum[i - 1];
                while (hd <= tl && q[hd] < i - len + 1) hd++;
                while (hd <= tl && val[q[tl]] <= val[i]) tl--;
                q[++tl] = i;
                mx[i][len] = val[q[hd]];
            }
        }
        // for (int len = 1; len <= n; len++) {
        //     cout << "len : " << len << " : ";
        //     for (int i = 1; i <= n; i++)
        //         cout << mx[i][len] << ' ';
        //     cout << '\n';
        // }
    }
    void init() {
        for (int i = 1; i <= n; i++)
            for (int len = 1; len <= n; len++) f[i][len][0] = mx[i][len];
        for (int i = 1; i <= n; i++) 
            for (int j = 1; j < 20; j++)
                for (int k = 1; k + (1 << j) - 1 <= n; k++)
                    f[i][k][j] = max(f[i][k][j - 1], f[i][k + (1 << (j - 1))][j - 1]);
    }
    inline int qry(int i, int L, int R) {
        int len = __lg(R - L + 1);
        return max(f[i][L][len], f[i][R - (1 << len) + 1][len]);
    }
    void solve() {
        init_mx(); init();
        cin >> T;
        while (T--) {
            int L, R; unsigned long long ans = 0;
            cin >> L >> R;
            for (int i = 1; i <= n; i++)
                ans ^= 1ull * qry(i, L, R) * i;
            cout << ans << '\n';
        }
    }
};
namespace solve_A {
    void solve() {
        while (T--) {
            int x; cin >> x >> x;
            hd = 1, tl = 0;
            unsigned long long ans = 0;
            for (int i = 1; i <= n; i++) {
                if (i + x - 1 > n) val[i] = -1e18;
                else val[i] = sum[i + x - 1] - sum[i - 1];
                while (hd <= tl && q[hd] < i - x + 1) hd++;
                while (hd <= tl && val[q[tl]] <= val[i]) tl--;
                q[++tl] = i;
                ans ^= 1ull * val[q[hd]] * i;
            }
            cout << ans << '\n';
        }
    }
};
namespace solve_B {
    int mx[N][35];
    void solve() {
        for (int len = 1; len <= 32; len++) {
            hd = 1, tl = 0;
            for (int i = 1; i <= n; i++) {
                if (i + len - 1 > n) val[i] = -1e18;
                else val[i] = sum[i + len - 1] - sum[i - 1];
                while (hd <= tl && q[hd] < i - len + 1) hd++;
                while (hd <= tl && val[q[tl]] <= val[i]) tl--;
                q[++tl] = i;
                mx[i][len] = val[q[hd]];
            }
        }
        while (T--) {
            int L, R; cin >> L >> R; unsigned long long ans = 0;
            for (int i = 1; i <= n; i++) {
                int w = -1e18;
                for (int x = L; x <= R; x++) w = max(mx[i][x], w);
                ans ^= 1ull * w * i;
            }
            cout << ans << '\n';
        }
    }
}
signed main() {
    // system("diff query4.ans query.out");
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    if (n <= 3000) BF::solve();
    else {
        cin >> T;
        if (T <= 512)
            solve_B::solve();
        else
            solve_A::solve();
    }
}