// loj: 暑假时在做什么？有没有空？可以来学物理么？
// 套过来可以写 O(n m log n) 但是我忘了，可悲
// 再见oi，你好whk
// 我会 O(n^2 sqrt m logn)
// 但是没用阿，算了吧
// code by 樓影沫瞬_Hz17 aka lyms_Hz17
#include<bits/stdc++.h>

using namespace std;

const int N = 50102;

int a[N];

int sm1[N], sm2[N];

// int st1[17][N], st2[17][N];

int n, m;

// inline int que1(int l, int r) {
//     int k = __lg(r - l + 1);
//     return max(st1[k][l], st1[k][r - (1 << k) + 1]);
// }

// inline int que2(int l, int r) {
//     int k = __lg(r - l + 1);
//     return max(st2[k][l], st2[k][r - (1 << k) + 1]);
// }

int L, R;
int dp[N * 4];

#define mid ((l + r) >> 1)
#define ls (u << 1)
#define rs (u << 1 | 1)
inline void update(int u, int l, int r, int L, int R, int x) {
    if(L <= l and r <= R) return void(dp[u] = max(dp[u], x));
    if(L <= mid) update(ls, l, mid, L, R, x);
    if(R > mid) update(rs, mid + 1, r, L, R, x);
}

inline int que(int u, int l, int r, int p) {
    if(l == r) return dp[u];
    if(p <= mid) return max(dp[u], que(ls, l, mid, p));
    return max(dp[u], que(rs, mid + 1, r, p)); 
}

inline void solve() {
    for(int len = L; len <= R; len ++) {
        for(int i = 1; i <= n; i ++) {
            int j = i + len - 1;
            if(j > n) break;
            int a = sm1[j] - sm1[i - 1];
            update(1, 1, n, i, j, a);
        }
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;

    for(int i = 1; i <= n; i ++) cin >> a[i];

    for(int i = 1; i <= n; i ++) sm1[i] = sm1[i - 1] + a[i];

    cin >> m;

    for(int i = 1; i <= m; i ++) {
        for(int i = 1; i <= n * 4; i ++) dp[i] = INT_MIN;
        cin >> L >> R;
        solve();
        unsigned long long ans = 0;        
        for(int i = 1; i <= n; i ++) {
            unsigned long long h = que(1, 1, n, i);
            ans ^= (h * (unsigned long long)(i));
        }
        cout << ans << '\n';
    }
}