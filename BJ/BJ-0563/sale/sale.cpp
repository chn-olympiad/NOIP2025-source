#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define lop(i, x, y) for (int i = x; i >= y; i--)
#define sort stable_sort
using namespace std;
typedef long long ll;
const int MOD = 998244353;
const int NR = 5005;
const ll INF = 2e18;
int n, m;
int a[NR];
int pw[NR];
int w[NR];
void upd(int &x, int y){
    x = (x + y) % MOD;
}
int ans = 0;
ll dp[NR];
struct Node{
    int a, w, id;
    bool operator<(Node y) const{
        if (1ll * a * y.w != 1ll * y.a * w) return 1ll * a * y.w > 1ll * y.a * w;
        if (a != y.a) return a > y.a;
        return id < y.id;
    }
}b[NR];
void dfs(int step){
    if (step > n){
        rep(i, 0, m) dp[i] = -INF;
        dp[0] = 0;
        rep(i, 1, n)
            lop(j, m, w[i])
                dp[j] = max(dp[j], dp[j - w[i]] + 1ll * a[i]);
        ll fin = -INF;
        rep(i, 0, m)
            fin = max(fin, dp[i]);
        rep(i, 1, n){
            b[i] = (Node){a[i], w[i], i};
        }
        sort(b + 1, b + n + 1);
        ll sum = 0;
        int tmp = m;
        rep(i, 1, n){
            if (tmp >= b[i].w){
                sum += 1ll * b[i].a;
                tmp -= b[i].w;
            }
        }
        if (fin == sum){
            upd(ans, 1);
        }
        return;
    }
    w[step] = 1;
    dfs(step + 1);
    w[step] = 2;
    dfs(step + 1);
}
void test(){
    cin >> n >> m;
    ans = 0;
    pw[0] = 1;
    bool qd = true;
    rep(i, 1, n){
        cin >> a[i];
        pw[i] = 1ll * pw[i - 1] * 2ll % MOD;
        qd &= (bool)(a[i] == a[1]);
    }
    if (qd){
        cout << pw[n] << endl;
        return;
    }
    if (n <= 10){
        dfs(1);
        cout << ans << endl;
        return;
    }
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int tc, _;
    cin >> tc >> _;
    while (_--){
        test();
    }
    return 0;
}
