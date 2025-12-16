#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int a, p;
}b[5005];
int c, t, n, m, ans, a[5005], p[5005], dp[10005];
bool operator < (node a, node b){
    if(1.0 * a.a / a.p != 1.0 * b.a / b.p) return 1.0 * a.a / a.p > 1.0 * b.a / b.p;
    return a.a > b.a;
}
void dfs(int step){
    if(step > n){
        memset(dp, 0, sizeof dp);
        for(int i = 1; i <= n; i++){
            for(int j = m; j >= p[i]; j--){
                dp[j] = max(dp[j], dp[j - p[i]] + a[i]);
            }
        }
        for(int i = 1; i <= n; i++) b[i] = {a[i], p[i]};
        sort(b + 1, b + n + 1);
        int sum = 0, tmp = m;
        for(int i = 1; i <= n; i++){
            if(tmp >= b[i].p){
                sum += b[i].a;
                tmp -= b[i].p;
            }
        }
        if(sum == dp[m]) ans++;
        return;
    }
    p[step] = 1;
    dfs(step + 1);
    p[step] = 2;
    dfs(step + 1);
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
