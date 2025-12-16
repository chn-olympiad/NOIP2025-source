#include <bits/stdc++.h>
#define N 100005
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
using namespace std;
template<typename T> inline bool ckmin(T &x, T y) {return y < x && (x = y, true);}
template<typename T> inline bool ckmax(T &x, T y) {return x < y && (x = y, true);}
int n, a[N], b[N]; ll m;
signed main()
{
    file(candy);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m; int mn = INT_MAX;
    for (int i = 1; i <= n; ++ i) cin >> a[i] >> b[i], ckmin(mn, a[i] + b[i]);
    sort(a + 1, a + n + 1); ll res = m / mn << 1, s = 0;
    for (int i = 1; i <= n; ++ i)
    {
        s += a[i];
        if (s <= m) ckmax(res, i + ((m - s) / mn << 1));
    }
    return cout << res, 0;
}