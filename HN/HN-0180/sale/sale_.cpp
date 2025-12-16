#include <bits/stdc++.h>

#define multicase() int t;cin>>t;while(t--)
using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll MOD = 998244353;

const ll kMaxN = 5007;

struct node{
    ll val , id;
    bool operator<(const node &a) const{
        return val * a.id < a.val * id;
    }
}

// ll c;

// ll n , m;
// ll a[kMaxN];

// ll qpow(ll a , ll b , ll p){
//     ll res = 1;
//     while(b){
//         if(b & 1)(res *= a) %= p;
//         b >>= 1;
//         (a *= a) %= p;
//     }
//     return res;
// }

// void C18(){
//     cin>>n>>m;
//     cout<<qpow(2 , n , MOD);
// }

// void CB(){
//     cin>>n>>m;
//     cout<<qpow(2 , n , MOD) - qpow(2 , n - m , MOD);
// }

// bool pd(ll S){

// }

// const ll kMaxN = 5e3 + 7;

ll dp[kMaxN][kMaxN*2][2];
ll g[kMaxN][kMaxN*2][2];
ll a[kMaxN];
// 0 is 1 
// 1 is 2

ll n , m;
ll c;

void solve(){
    cin>>n>>m;
    for(int i = 1 ; i <= n ; i++){
        cin>>a[i];
    }
    sort(a + 1 , a + 1 + n);
    a[0] = 0;
    dp[1][2][1] = 1;
    dp[1][1][0] = 1;
    g[1][2][1] = a[1];
    g[1][2][0] = a[1]*2; // 乘以二等价于处以2
    for(int i = 2 ; i <= n ; i++){
        for(int j = 1 ; j <= i * 2; j++){
            dp[i][j][0] += dp[i - 1][j - 1][1];
            dp[i][j][0] += dp[i - 1][j - 1][0];
            g[i][j][0] = max(g[i-1][j-1][1] , max(g[i-1][j - 1][0] , a[i]*2));
            // dp[i][j][1] += dp[]
            if(j <= m){
                dp[i][j][1] += dp[i-1][j-2][0];
                dp[i][j][1] += dp[i-1][j-2][1];
                g[i][j][1] = max(g[i-1][j-1][1] , max(g[i-1][j-1][0] , a[i]));
            }else{
                if(a[i] >= g[i-1][j-2][1]){
                    dp[i][j][1] += dp[i-1][j-2][1];
                    g[i][j][1] = a[i]; 
                }
                if(a[i] >= g[i-1][j-2][0]){
                    dp[i][j][1] += (a[i] >= 2 * a[i - 1] ? dp[i-1][j-2][0] : 0);
                    g[i][j][1] = a[i];
                }
            }
        }
    }
    ll ans = 0;
    for(int i = 1 ; i <= n * 2 ; i++){
        ans += dp[n][i][0];
        ans += dp[n][i][1];
    }
    cout<<ans;
}

int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    cin>>c;
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}

// 题面描述咋这么...
// 疑似想到做法了 10:14
// 错了，不想打暴力，完蛋了 10:18
// 我又回来拉！ 11:17
// 打暴力 11:50
// 完了完了只有一个小时了 11:55
// 我还不会打暴力，我是不是要afo了 11:56
// 豁出去了，猜结论 12:00
// 状态压缩otto 12:12
// 我是真不会啊，这东西不是对的吗 12:14
// 开摆 12:50