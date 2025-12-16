#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define int long long
int c, t;
const int N = 30;
const int mod = 998244353;
int a[N], n, m, w[N], ans;
struct node{
    int ww, id;
    double v;
    int yy; 
}tmp[N];
int dp[N];
void check(){
    for(int i = 1; i <= n; ++i)tmp[i].id = i, tmp[i].v = a[i] * 1.0  / w[i], tmp[i].ww = w[i], tmp[i].yy = a[i];
    sort(tmp + 1, tmp + 1 + n, [](node a, node b){return a.v > b.v || ((a.v == b.v) && (a.yy > b.yy));});
    int rest = m, val = 0;
    for(int i = 1; i <= n; ++i){
        if(rest >= tmp[i].ww)rest -= tmp[i].ww, val += a[tmp[i].id];
    }
    memset(dp, 0 , sizeof(dp));
    for(int i = 0; i <= m; ++i)dp[i] = 0;
    int mx = 0;
    for(int i = 1; i <= n; ++i)
        for(int j = m; j >= tmp[i].ww; --j)
            dp[j] = max(dp[j], dp[j - tmp[i].ww] + a[tmp[i].id]), mx = max(mx, dp[j]);
    if(val == mx)ans++;
    // cout << mx << ' ' << val << '\n';
    if(ans > mod)ans -= mod;
}
void dfs(int cnt){
    if(cnt == n + 1){
        check();return;
    }
    w[cnt] = 1;
    dfs(cnt + 1);
    w[cnt] = 2;
    dfs(cnt + 1);
}
void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; ++i)cin >> a[i];
    dfs(1);
    cout << ans << '\n';
    ans = 0;
}
signed main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--)solve();

    return 0;
}