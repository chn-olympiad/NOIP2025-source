#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e3 + 5, M = 30, mod = 998244353, inf = 2e10;
struct Node {
    int c, w, id;
} t[N];
inline bool operator < (Node x, Node y) {
    return x.c * y.w == x.w * y.c ? (x.c == y.c ? x.id < y.id : x.c > y.c) : x.c * y.w > x.w * y.c;
}
int c, T, n, m, a[N], dp[N], bk[N];
inline int quick_pow(int a, int p) {
    int res = 1;
    for(; p; res = res * (p & 1 ? a : 1) % mod, a = a * a % mod, p >>= 1);
    return res;
}
inline void solve1() {
    int Ans = 0;
    for(int st = 0; st < (1 << n); ++ st) {
        for(int j = 0; j < n; ++ j) bk[j + 1] = (st >> j & 1) + 1;
        for(int i = 0; i <= m; ++ i) dp[i] = 0;
        for(int i = 1; i <= n; ++ i) {
            for(int j = m; j >= bk[i]; -- j) {
                dp[j] = max(dp[j - bk[i]] + a[i], dp[j]);
            }
        }
        int mxw = dp[m], res = 0;
        for(int i = 1; i <= n; ++ i) t[i].c = a[i], t[i].w = bk[i], t[i].id = i;
        sort(t + 1, t + 1 + n); int lef = m;
        for(int i = 1; i <= n; ++ i) {
            if(t[i].w > lef) continue;
            lef -= t[i].w, res += t[i].c;
        }
        if(mxw == res) ++ Ans;
    }
    cout << Ans << '\n';
}
inline void solve2() {

}
inline void solve() {
    cin >> n >> m; int mn = inf;
    for(int i = 1; i <= n; ++ i) cin >> a[i], mn = min(mn, a[i]);
    if(c == 16 || c == 18) {cout << quick_pow(2, n) << '\n'; return ;}
    if(c <= 5) {solve1(); return ;}
    if((7 <= c && c <= 9) || (14 <= c && c <= 15)) {solve2(); return ;}
    if(c == 17) {
        int Ans = quick_pow(2, n), sum = -mn;
        for(int i = 1; i <= n; ++ i) sum += a[i];
        for(int i = 1; i <= n; ++ i) bk[i] = 2;
        for(int u = 1; u <= n; ++ u) {
            bk[u - 1] = 2, bk[u] = 1;
            int mxw = sum, res = 0;
            for(int i = 1; i <= n; ++ i) t[i].c = a[i], t[i].w = bk[i], t[i].id = i;
            sort(t + 1, t + 1 + n); int lef = m;
            for(int i = 1; i <= n; ++ i) {
                if(t[i].w > lef) continue;
                lef -= t[i].w, res += t[i].c;
            }
            if(mxw != res) -- Ans;
        }
        Ans = (Ans + mod) % mod; cout << Ans << '\n';
        return ;
    }
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0); cin >> c >> T;
    while(T --) solve();
    return 0;
}