#include <bits/stdc++.h>
using namespace std;
const int N = 5.1e4 + 5, tN = N, M = 20, Q = 513, inf = 2e9;
typedef unsigned long long ull;
int n, a[N], sum[N], q, st[M][tN], Lg[N], Ans[Q][tN];
typedef pair <int, int> Pii;
Pii ask[N];
inline int Max(int x, int y) {return x < y ? y : x;}
inline int Min(int x, int y) {return x < y ? x : y;}
inline void Init(int len) {
    //st[0][i] = (i, i + len - 1)
    for(int i = 1; i <= n - len + 1; ++ i) st[0][i] = sum[i + len - 1] - sum[i - 1];
    for(int i = 1; (1 << i) <= n; ++ i)
    for(int j = 1; j + (1 << i) - 1 <= n; ++ j)
        st[i][j] = Max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
}
inline int query(int l, int r) {
    int s = Lg[r - l + 1];
    return Max(st[s][l], st[s][r - (1 << s) + 1]);
}
inline void solve1() {
    for(int i = 1; i <= q; ++ i) for(int j = 1; j <= n; ++ j) Ans[i][j] = -inf;
    for(int len = 1; len <= n; ++ len) {
        Init(len);
        for(int i = 1; i <= q; ++ i) {
            if(ask[i].first <= len && len <= ask[i].second) {
                for(int j = 1; j <= n; ++ j) {
                    Ans[i][j] = Max(Ans[i][j], query(Max(j - len + 1, 1), Min(n - len + 1, j)));
                }
            }
        }
    }
    for(int i = 1; i <= q; ++ i) {
        ull res = 0;
        for(int j = 1; j <= n; ++ j) {
            ull t1 = j, t2 = Ans[i][j];
            res ^= (t1 * t2);
        }
        cout << res << '\n';
    }
}
bool sp1 = 1;
inline void solve2() {
    for(int i = 1; i <= q; ++ i) for(int j = 1; j <= n; ++ j) Ans[i][j] = -inf;
    for(int len = 1; len <= 32; ++ len) {
        Init(len);
        for(int i = 1; i <= q; ++ i) {
            if(ask[i].first <= len && len <= ask[i].second) {
                for(int j = 1; j <= n; ++ j) {
                    Ans[i][j] = Max(Ans[i][j], query(Max(j - len + 1, 1), Min(n - len + 1, j)));
                }
            }
        }
    }
    for(int i = 1; i <= q; ++ i) {
        ull res = 0;
        for(int j = 1; j <= n; ++ j) {
            ull t1 = j, t2 = Ans[i][j];
            res ^= (t1 * t2);
        }
        cout << res << '\n';
    }
}
bool sp2 = true;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0); cin >> n;
    for(int i = 2; i < N; ++ i) Lg[i] = Lg[i >> 1] + 1;
    for(int i = 1; i <= n; ++ i) cin >> a[i];
    for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
    cin >> q; for(int i = 1; i <= q; ++ i) cin >> ask[i].first >> ask[i].second, sp1 = sp1 && (ask[i].second <= 32), sp2 = sp2 && (ask[i].first == ask[i].second);
    if(n <= 10000) {solve1(); return 0;}
    if(sp1) {solve2(); return 0;}
    return 0;
}