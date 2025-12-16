#include <bits/stdc++.h>
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
using namespace std;
template<typename T> inline bool ckmin(T &x, T y) {return y < x && (x = y, true);}
template<typename T> inline bool ckmax(T &x, T y) {return x < y && (x = y, true);}
int n = 100000; ll m = 1e18;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cout << n << ' ' << m << '\n';
    for (int i = 1; i <= n; ++ i) cout << 1000000000 << ' ' << 1000000000 << '\n';
    return 0;
}