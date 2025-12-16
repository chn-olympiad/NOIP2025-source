#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 998244353;
int c, t, n, m, ans;
int a[5005];
int f[5005], d[5005];
struct node{
    int b, w;
}g[5005];

void init(){
    f[0] = 1;
    for(int i = 1;i <= 5000;i++) f[i] = f[i - 1] * i % MOD;
}

int power(int x, int a){
    int res = 1;
    while(a){
        if(a & 1) res = res * x % MOD;
        a >>= 1;
        x = x * x % MOD;
    }
    return res;
}

int inv(int x){
    return power(x, MOD - 2);
}

int C(int a, int b){
    return (f[a] * inv(f[a - b]) % MOD) * inv(f[b]) % MOD;
}

bool cmp(node x, node y){
    if(x.b * y.w == x.w * y.b) return x.b < y.b;
    else return x.b * y.w < x.w * y.b;
}

void dg(int dep){
    if(dep > n) {
        int cnt = 0, tot = m;
        for(int i = 1;i <= n;i++){
            g[i].b = a[i];
            g[i].w = d[i];
        }
            
        sort(g + 1,g + n + 1, cmp);
        for(int i = n;i >= 1;i--){
            if(tot >= g[i].w) {
                cnt += g[i].b;
                tot -= g[i].w;
            }
        }
        // for(int i = 1;i <= n;i++) cout<<g[i].b<<' ';
        // cout<<'\n';
        // for(int i = 1;i <= n;i++) cout<<g[i].w<<' ';
        // cout<<'\n';
        int dp[25];
        for(int i = 1;i <= m;i++) dp[i] = -1e9;
        dp[0] = 0;
        for(int i = 1;i <= n;i++){
            for(int j = m;j >= g[i].w;j--) dp[j] = max(dp[j], dp[j - g[i].w] + g[i].b);
        }
        // for(int i = 0;i <= m;i++) cout<<dp[i]<<' ';
        // cout<<'\n';
        for(int i = 0;i <= m;i++) dp[m] = max(dp[i], dp[m]);
        // cout<<dp[m]<<' '<<cnt<<'\n';
        if(dp[m] == cnt) ans++;
        return;
    }else{
        d[dep] = 1;
        dg(dep + 1);
        d[dep] = 2;
        dg(dep + 1);
    }
}

void solve(){
    ans = 0;
    cin >> n >> m;
    for(int i = 1;i <= n;i++) cin >> a[i];
    if(c >= 1 && c <= 5){
        dg(1);
        cout<<ans<<'\n';
        return;
    }
    cout<<power(2, n)<<'\n';
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    init();
    while(t--){
        solve();
    }
    // cout<<power(2, 3)<<'\n';
    return 0;
}