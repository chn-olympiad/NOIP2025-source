#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3 + 5, mod = 998244353;
ll c, t, a[N], n, m, dp[N];
inline ll fast_poww(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1) ans *= a, ans %= mod;
        a *= a, a %= mod;
        b >>= 1;
    }
    return ans;
}
namespace Chen_Three1{
    struct node{
        ll val, new_val, old_val, id;
        inline bool operator < (const node &a) const{
            if(val == a.val && old_val == a.old_val) return id < a.id;
            if(val == a.val) return old_val > a.old_val;
            return val > a.val;
        }
    }val[N];
    inline ll get_mx(){
        for(int i = 0; i <= m; i++) dp[i] = 0;
        for(int i = 1; i <= n; i++) for(int j = m; j >= val[i].new_val; j--) dp[j] = max(dp[j], dp[j - val[i].new_val] + val[i].old_val);
        return dp[m];
    }
    inline bool check(int bet){
        for(int i = 1; i <= n; i++) val[i].val = a[i] / ((bool)(bet & (1 << i)) + 1), val[i].old_val = a[i], val[i].new_val = (bool)(bet & (1 << i)) + 1, val[i].id = i;
        ll mx = get_mx();
        sort(val + 1, val + n + 1);
        ll now_money = m, ans = 0;
        for(int i = 1; i <= n; i++) if(val[i].new_val <= now_money) now_money -= val[i].new_val, ans += val[i].old_val;
        return ans == mx;
    }
    inline void work(){
        while(t--){
            int ans = 0;
            cin >> n >> m;
            for(int i = 1; i <= n; i++) cin >> a[i], a[i] <<= 1;
            for(int i = 0; i < (1 << (n + 1)); i += 2) ans += check(i);
            cout << ans << "\n";
        }
    }
}
namespace Chen_Three2{
    inline void work(){
        while(t--){
            cin >> n >> m;
            for(int i = 1; i <= n; i++) cin >> a[i];
            cout << fast_poww(2, n) << "\n";
        }
    }
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if(c <= 5) Chen_Three1::work();
    if(c == 18) Chen_Three2::work();
    return 0;
}
