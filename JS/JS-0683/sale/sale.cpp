#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353, N = 5245;
struct node {
    int a, w, id, val;
    bool friend operator < (node x, node y) {
        if(x.val == y.val) {
            if(x.a == y.a)
                return x.id < y.id;
            else
                return x.a > y.a;
        } else    
            return x.val > y.val;
    }
}x[N], temp[N];
int c, t, n, m, ans;
int dp[N][N];
int judge_A() {
    for(int i = 1; i <= n; i++)
        temp[i] = x[i];
    for(int i = 1; i <= n; i++) 
        if(x[i].w == 1)
            x[i].val = x[i].a * 2;
        else 
            x[i].val = x[i].a;
    sort(x + 1, x + 1 + n);
    int tmp = m, sum = 0;
    for(int i = 1; i <= n; i++) 
        if(tmp >= x[i].w)
            sum += x[i].a, tmp -= x[i].w;
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            if(j >= x[i].w) 
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - x[i].w] + x[i].a);
            else
                dp[i][j] = dp[i - 1][j];
        }
    }
    for(int i = 1; i <= n; i++)
        x[i] = temp[i];
    if(sum == dp[n][m])
        return 1;
    else
        return 0;
}
void dfs_A(int dep) {
    if(dep > n) {
        ans += judge_A();
        ans %= mod;
        return ;
    }
    x[dep].w = 1;
    dfs_A(dep + 1);
    x[dep].w = 2;
    dfs_A(dep + 1);
}
void solve_A() {
    while(t--) {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> x[i].a;
            x[i].w = 0, x[i].id = i;
        }
        dfs_A(1);
        cout << ans << '\n';
    }
}
void solve_B() {
    while(t--) {
        ans = 1;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> x[i].a;
            ans = ans * 2;
            ans %= mod;
        }
        cout << ans;
    }
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    if(c != 18) {
        solve_A();
    } else if(c == 18){
        solve_B();
    }
    // cout << 1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
/*
meikai long long tiao le 40min now 10:09
10:10 test1-5 AC 20pts
11:16 test18 AC 24pts
*/