#include <bits/stdc++.h>
#define N 50005
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
using namespace std;
template<typename T> inline bool ckmin(T &x, T y) {return y < x && (x = y, true);}
template<typename T> inline bool ckmax(T &x, T y) {return x < y && (x = y, true);}
int n, m, a[N], L[1025], R[1025];
namespace sub1
{
#undef N
#define N 3005
    int sum[N], q[N], val[N], ans[N][N];
    inline void main()
    {
        for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
        for (int len = 1, i, j, h, t; len <= n; ++ len)
        {
            h = 1, t = 0;
            for (i = 1, j = len; i <= n; ++ i, ++ j)
            {
                if (j <= n)
                {
                    val[j] = sum[j] - sum[j - len];
                    while (h <= t && val[q[t]] <= val[j]) -- t;
                    q[++ t] = j;
                }
                while (h <= t && q[h] < i) ++ h;
                ans[i][len] = val[q[h]];
            }
        }
        for (int i = 1, j, o, res; i <= m; ++ i)
        {
            ull as = 0;
            for (j = 1; j <= n; ++ j)
            {
                for (o = L[i], res = -2000000000; o <= R[i]; ++ o)
                {
                    ckmax(res, ans[j][o]);
                }
                // if (i == 1) cerr << L[i] << ' ' << R[i] << ' ' << res << '\n';
                as ^= (ull)(res) * j;
            }
            cout << as << '\n';
        }
    }
#undef N
}
namespace sub2
{
#undef N
#define N 10005
    int sum[N], q[N], val[N], ans[N][N], stk[N], nxt[N]; ull res[N];
    inline void main()
    {
        for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
        for (int len = 1, i, j, h, t; len <= n; ++ len)
        {
            h = 1, t = 0;
            for (i = 1, j = len; i <= n; ++ i, ++ j)
            {
                if (j <= n)
                {
                    val[j] = sum[j] - sum[j - len];
                    while (h <= t && val[q[t]] <= val[j]) -- t;
                    q[++ t] = j;
                }
                while (h <= t && q[h] < i) ++ h;
                ans[i][len] = val[q[h]];
            }
        }
        for (int i = 1; i <= n; ++ i)
        {
            stk[0] = n + 1;
            for (int j = n, tp = 0; j; -- j)
            {
                while (tp && ans[i][j] >= ans[i][stk[tp]]) -- tp;
                nxt[j] = stk[tp], stk[++ tp] = j;
            }
            for (int j = 1, o; j <= m; ++ j)
            {
                o = L[j];
                while (nxt[o] <= R[j]) o = nxt[o];
                res[j] ^= (ull)(ans[i][o]) * i;
            }
        }
        for (int i = 1; i <= m; ++ i) cout << res[i] << '\n';
    }
#undef N
}
namespace subB
{
#define N 50005
    int q[N]; ll sum[N], val[N], ans[N][33];
    inline void main()
    {
        for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
        for (int len = 1, i, j, h, t; len <= 32; ++ len)
        {
            h = 1, t = 0;
            for (i = 1, j = len; i <= n; ++ i, ++ j)
            {
                if (j <= n)
                {
                    val[j] = sum[j] - sum[j - len];
                    while (h <= t && val[q[t]] <= val[j]) -- t;
                    q[++ t] = j;
                }
                while (h <= t && q[h] < i) ++ h;
                ans[i][len] = val[q[h]];
            }
        }
        for (int i = 1, j, o; i <= m; ++ i)
        {
            ull as = 0; ll res;
            for (j = 1; j <= n; ++ j)
            {
                for (o = L[i], res = -20000000000; o <= R[i]; ++ o)
                {
                    ckmax(res, ans[j][o]);
                }
                // if (i == 1) cerr << L[i] << ' ' << R[i] << ' ' << res << '\n';
                as ^= (ull)(res) * j;
            }
            cout << as << '\n';
        }
    }
}
namespace subA
{
    int q[N];
    ll sum[N], val[N];
    inline void main()
    {
        for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
        for (int o = 1, len = 1, i, j, h, t; o <= m; ++ o)
        {
            len = L[o];
            h = 1, t = 0;
            ull ans = 0;
            for (i = 1, j = len; i <= n; ++ i, ++ j)
            {
                if (j <= n)
                {
                    val[j] = sum[j] - sum[j - len];
                    while (h <= t && val[q[t]] <= val[j]) -- t;
                    q[++ t] = j;
                }
                while (h <= t && q[h] < i) ++ h;
                assert(h <= t);
                ans ^= (ull)(val[q[h]]) * i;
            }
            cout << ans << '\n';
        }
    }
#undef N
}
signed main()
{
    file(query);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    cin >> m;
    bool subA = true, subB = true;
    for (int i = 1; i <= m; ++ i)
    {
        cin >> L[i] >> R[i];
        subA &= L[i] == R[i];
        subB &= R[i] <= 32;
    }
    if (n <= 3000) sub1::main();
    else if (n <= 10000) sub2::main();
    else if (subB) subB::main();
    else if (subA) subA::main();
    return 0;
}