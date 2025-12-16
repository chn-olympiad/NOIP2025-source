#include <bits/stdc++.h>
#define N 5005
#define mod 998244353
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
using namespace std;
template<typename T> inline bool ckmin(T &x, T y) {return y < x && (x = y, true);}
template<typename T> inline bool ckmax(T &x, T y) {return x < y && (x = y, true);}
int T, n, m, a[N], C[N][N], pw[N];
inline int add(int x, int y) {return (x += y) >= mod ? x - mod : x;}
inline int sub(int x, int y) {return (x -= y) < 0 ? x + mod : x;}
inline void Add(int &x, int y) {(x += y) >= mod && (x -= mod);}
inline void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    sort(a + 1, a + n + 1, [](int x, int y) {return x > y;});
    int res = 0;
    for (int i = 1, j, o, t; i <= n; ++ i)
    {
        t = n + 1;
        for (j = i + 1; j <= n && a[j] << 1 > a[i]; ++ j)
        {
            if (a[j] == a[i]) continue;
            o = m - 1 - i;
            if (o < 0 || o > j - 2) continue;
            while (a[t - 1] + a[j] < a[i]) -- t;
            // cerr << i << ' ' << j << ' ' << t << '\n';
            Add(res, 1ll * C[j - 2][o] * pw[n - t + 1] % mod);
        }
    }
    cout << sub(pw[n], res) << '\n';
}
signed main()
{
    file(sale);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    C[0][0] = pw[0] = 1;
    for (int i = 1, j; i <= 5000; ++ i)
        for (j = C[i][0] = 1; j <= i; ++ j)
            C[i][j] = add(C[i - 1][j - 1], C[i - 1][j]);
    for (int i = 1; i <= 5000; ++ i) pw[i] = add(pw[i - 1], pw[i - 1]);
    for (cin >> T >> T; T --; solve());
    return 0;
}