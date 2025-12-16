#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N = 5005, MOD = 998244353;

int n,m;
int c,t;
ll ans = 0;
// int dp[N][2*N];

ll power(ll a, ll x) {
    ll ans = 1;
    ll k = a;
    while(x > 0){
        if( x & 1 ) ans = ans * k % MOD;
        k = k * k % MOD;
        x >>= 1;
    }
    return ans;
}

void solveA() {
    cout << power(2,n) << "\n";
}

// void solveB() {
//     for(int j=1;j<=m;j++) {
//         dp[1][j] = 2;
//     }
//     for(int i=2;i<=n;i++) {
//         dp[i][1] = power(2,i);
//     }
//     for(int i=2;i<=n;i++){
//         for(int j=2;j<=m;j++){
            
//         }
//     }
// }

struct str{
    ll cost, w;
}a[N];
bool cmp(str x, str y) {
    return x.cost * y.w > y.cost * x.w;
}

ll dp[N*2];
str b[N];

void dfs(int x) {
    if(x == n){
        for(int i=1;i<=n;i++)b[i]=a[i];
        sort( b+1, b+1+n, cmp );
        ll yc = 0, last = m;
        for(int i=1;i<=n;i++){
            if( last >= b[i].w ){
                last -= b[i].w;
                yc += b[i].cost;
            }
            if(last==0)break;
        }
        for(int i=0;i<=m;i++) {
            dp[i] = 0;
        }

        for(int i=1;i<=n;i++) {
            for(int j = m; j >= 1; j--) {
                if(j>=b[i].w)dp[j] = max(dp[j], dp[j-b[i].w] + b[i].cost);
            }
        }

        if(dp[m] == yc){
            ans++;
        }
        return;
    }
    a[x+1].w = 1; dfs(x+1);
    a[x+1].w = 2; dfs(x+1);
}

void solve0() {
    ans = 0;
    dfs(0);
    cout << ans << "\n";
}

void solve() {
    cin >> n >> m;
    for(int i=1;i<=n;i++) {
        cin >> a[i].cost;
    }
    if(c==18) {
        solveA();
        return;
    }
    // if(c==10 || c==11 || c==12 || c==19 || c==20) {
    //     solveB();
    //     return;
    // }
    solve0();
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while( t-- ) {
        solve();
    }
    return 0;
}