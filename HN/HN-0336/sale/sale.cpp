#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int c,t,n,m,ans,a[5005],b[5005],w[5005],dp[10005];
void dfs(int step){
    if (step > n){
        int res = 0,cnt = 0;
        for (int i = 1; i <= n; i++) b[i] = i;
        fill(dp,dp + m + 1,0);
        sort(b + 1,b + n + 1,[](int x,int y){return (a[x] * w[y] == a[y] * w[x] ? a[x] > a[y] : a[x] * w[y] > a[y] * w[x]);});
        for (int i = 1; i <= n; i++){
            if (cnt + w[b[i]] <= m){
                res += a[b[i]];
                cnt += w[b[i]];
            }
            for (int j = m; j >= w[i]; j--) dp[j] = max(dp[j],dp[j - w[i]] + a[i]);
        }
        ans = (ans + (dp[m] == res)) % mod;
        return;
    }
    w[step] = 1;
    dfs(step + 1);
    w[step] = 2;
    dfs(step + 1);
}
void solve(){
    cin >> n >> m;
    bool flag = 1;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        flag &= a[i] == a[1];
    }
    if (m == 2 * n - 1 || flag){
        int ans = 1;
        for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
        cout << ans << '\n';
        return;
    }
    ans = 0;
    dfs(1);
    cout << ans << '\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for (cin >> c >> t; t--; solve());
    return 0;
}