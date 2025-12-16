# include <bits/stdc++.h>
# define inf 0x3f3f3f3f
# define mod 998244353
# define mem(a, val) memset(a, val, sizeof(a))
# define rep(i, j, k) for(int i = j; i <= k; ++i)
# define per(i, j, k) for(int i = j; i >= k; --i)
using namespace std;

int Subtask, T, n, m, ans;
int a[5005], c[5005][5005], Pow[5005];

inline int Mod(int x) {return x >= mod ? x - mod : x;}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> Subtask >> T;
    rep(i, 0, 5000) c[i][0] = 1; rep(i, 1, 5000) rep(j, 1, i) c[i][j] = Mod(c[i - 1][j - 1] + c[i - 1][j]);
    Pow[0] = 1; rep(i, 1, 5000) Pow[i] = Mod(Pow[i - 1] + Pow[i - 1]);
    while(T--) {
        cin >> n >> m; rep(i, 1, n) cin >> a[i]; sort(a + 1, a + n + 1);
        // rep(i, 1, n) cout << a[i] << ' '; cout << '\n';
        ans = 0;
        rep(i, 1, n) {
            int pos = 0;
            rep(j, i + 1, n) {
                if(a[j] >= a[i] * 2) break;
                while(a[pos + 1] + a[i] < a[j]) pos++;
                if(n - j > m - 2) continue;
                if((n - j) * 2 + (j - i - 1) < m - 2) continue;
                if(a[j] == a[i]) continue;
                int len1 = n - j, len2 = j - i - 1, tot = m - 2 - len1;
                int tmp1 = c[len1 + len2][tot], tmp2 = Pow[pos];
                // cout << i << ' ' << j << ' ' << tmp1 * tmp2 << '\n';
                ans = Mod(ans + 1ll * tmp1 * tmp2 % mod);
            }
        }
        cout << Mod(Pow[n] - ans + mod) << '\n';
    }
    return 0;
}