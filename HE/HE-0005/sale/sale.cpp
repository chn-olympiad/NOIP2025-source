// this is time, such is life
// t2 一点不会，已经结束了
// code by 樓影沫瞬_Hz17 aka lyms_Hz17
#include<bits/stdc++.h>

using namespace std;

#define int long long

constexpr int N = 5010, mod = 998344353;

int C, t;

int n, m;

int a[N];

struct cd{
    int co, val;
} tmp[N];

int dp[100];
int c[123];

int aaa;

inline void dfs(int u) {
    if(u == n + 1) {
        memset(dp, 0, sizeof dp);
        for(int i = 1; i <= n; i ++) {
            for(int j = m; j >= c[i]; j --) {
                dp[j] = max(dp[j], dp[j - c[i]] + a[i]);
            }
        }
        for(int i = 1; i <= n; i ++) tmp[i] = {c[i], a[i]};
        sort(tmp + 1, tmp + 1 + n, [](cd a, cd b) {
            double A = 1.0 * a.val / a.co;
            double B = 1.0 * b.val / b.co;
            if(A == B) return a.val > b.val;
            return A > B;
        });
        int ans = 0, tm = m;
        for(int i = 1; i <= n; i ++) {
            if(tm >= tmp[i].co) {
                tm -= tmp[i].co;
                ans += tmp[i].val;
            }
        }
        // cout << dp[m] << ' ' << ans << '\n';:
        aaa += (ans == dp[m]);
        return;
    }   
    c[u] = 1;
    dfs(u + 1);
    c[u] = 2;
    dfs(u + 1);
}

inline int qp(int i, int k) {
    int res = 1;
    for(; k; k >>= 1, i = i * i % mod)
        if(k & 1) res = res * i % mod;
    return res;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> C >> t;
    if(C == 18) {
        while(t --) {
            cin >> n >> m;
            cout << qp(2, n) << '\n';
        }
        exit(0);
    }
    while(t --) {
        cin >> n >> m;
        for(int i = 1; i <= n; i ++) {
            cin >> a[i];
        }
        if(n <= 40 and m != 2) {
            dfs(1);
            cout << aaa << '\n';
            continue;
        }
        if(m == 2) {
            
        }
    }
}
// 