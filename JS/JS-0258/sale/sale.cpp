#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5000 + 3;
const int MOD = 998244353;

int n,m,c,t;
ll ans,maxsum;
ll dp[45];

struct node
{
    ll a;
    int w;
}f[MAXN];

bool cmp (node x,node y){
    if (x.a*y.w == x.w*y.a) return x.a > y.a;
    return x.a*y.w > x.w*y.a;
}

void dfs(int pos){
    if (pos == n+1){
        node b[20];
        for (int i=1;i <= n;i++){
            b[i] = f[i];
        }
        sort (b+1,b+n+1,cmp);
        int money = m;
        ll W=0;
        for (int i=1;i <= n;i++){
            if (money >= b[i].w) {
                money -= b[i].w;
                W += b[i].a;
            } 
        }
        memset(dp,0,sizeof(dp));
        for (int i=1;i <= n;i++){
            for (int j=m;j >= 1;j--){
                if (j-b[i].w >= 0) dp[j] = max(dp[j],dp[j-b[i].w]+b[i].a);
            }
        }
        if (dp[m] == W) ans++;
        // cout << dp[m] << " " << W << endl;
        return;
    }
    f[pos].w = 1;
    dfs(pos+1);
    f[pos].w = 2;
    dfs(pos+1);
}

void solve1(){
    ans = 0;
    maxsum = 0;
    dfs(1);
    cout << ans % MOD << "\n";
}   

ll qpow(ll a,ll b){
    ll ret = 1;
    while (b){
        if (b & 1) ret = (ret * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1; 
    }
    return ret;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    
    cin >> c >> t;
    while (t--){
        cin >> n >> m;
        for (int i=1;i <= n;i++){
            cin >> f[i].a;
        }
        if (c >= 1 && c <= 6){
            solve1();
        }else if (c == 18){
            cout << qpow(2,n) << "\n";
        }
    }
    return 0;
}