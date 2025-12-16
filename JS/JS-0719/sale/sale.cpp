#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010, MOD = 998244353;
int c, t, n, m, ans;
ll a[N], dp[N][N];
struct node {
    int a, w, id;
    double x;
}li[N];
bool cmp(node x, node y) {
    if(x.x != y.x) {
        return x.x > y.x;
    }
    return x.a > y.a;
}
bool cmp2(node x, node y) {
    return x.id < y.id;
}
void dfs(int d) {
    if(d == n) {
        for(int i = 1;i <= n;i ++) {
            for(int j = 0;j <= m;j ++) {
                if(j >= li[i - 1].w) {
                    dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - li[i - 1].w] + li[i - 1].a);
                }else {
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }
        sort(li, li + n, cmp);
        ll tmp = m, sum = 0;
        for(int i = 0;i < n;i ++) {
            if(li[i].w <= tmp) {
                sum += li[i].a;
                tmp -= li[i].w;
            }
        }
        sort(li, li + n , cmp2);
        if(sum == dp[n][m]){
            ans ++;
            ans %= MOD;
        }
        for(int i = 0;i <= n;i ++) {
            for(int j = 0;j <= m;j ++) {
                dp[i][j] = 0;
            }
        }
        return ;
    }
    li[d].a = a[d];
    li[d].id = d;
    li[d].w = 1;
    li[d].x = a[d];
    dfs(d + 1);
    li[d].a = a[d];
    li[d].id = d;
    li[d].w = 2;
    li[d].x = a[d] * 0.5;
    dfs(d + 1);
}
ll qp(ll n, int m) {
    ll ret = 0;
    while(m) {
        if(m % 2 == 1) {
            ret += n;
            ret %= MOD;
        }
        m /= 2;
        n = n * n;
        n %= MOD;
    }
    return ret;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    if(c <= 5) {
        while(t --) {
            cin >> n >> m;
            for(int i = 0;i < n;i ++) {
                cin >> a[i];
            }
            dfs(0);
            cout << ans << "\n";
            ans = 0;
        }
    }else {
        while(t --) {
            cin >> n >> m;
            for(int i = 0;i < n;i ++) {
                cin >> a[i];
            }
            cout << qp(2, n);
        }
    }
    return 0;
}
