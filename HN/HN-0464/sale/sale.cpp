#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5 , inf = 0x3f3f3f3f , mod = 998244353;
typedef long long ll;
double a[N] , b[N];
struct node{
    double x , y;
}c[N];
bool cmp(node x , node y) {
    if(x.x / x.y == y.x / y.y) return x.x > y.x;
    else return x.x / x.y > y.x / y.y;
}
bool cmp2(double x , double y) {
    return x > y;
}
ll ans , dp[N] , lg[N];
void dfs(int i , int n , int m) {
    if(i > n) {
        for(int j = 1 ; j <= n ; j ++) c[j].x = a[j] , c[j].y = b[j];
        sort(c + 1 , c + n + 1 , cmp);
        double now = 0 , nx = 0;
        for(int j = 1 ; j <= n ; j ++) {
            if(now + c[j].y > m) continue;
            now += c[j].y;
            nx += c[j].x;
        }
        for(int j = 0 ; j <= m ; j ++) dp[j] = 0;
        for(int j = 1 ; j <= n ; j ++) {
            for(int k = m ; k >= c[j].y ; k --) dp[k] = max(dp[k] , dp[k - (ll)c[j].y] + (ll)c[j].x);
        }
        if(dp[m] == nx) ans ++;
        return;
    }
    b[i] = 1;
    dfs(i + 1 , n , m);
    b[i] = 2;
    dfs(i + 1 , n , m);
}
void solve() {
    ans = 0;
    int n;
    double m;
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i];
    if(n <= 10) {
        dfs(1 , n , m);
        cout << (ans % mod) << '\n';
    } else {
        int flag = 0;
        for(int i = 2 ; i <= n ; i ++) if(a[i] != a[i - 1]) {
            flag = 1;
            break;
        }
        if(!flag) {
            ans = 1;
            for(int i = 1 ; i <= n ; i ++) ans *= 2 , ans %= mod;
            cout << ans << '\n';
        } else {
            sort(a + 1 , a + n + 1 , cmp2);
            ans = 0;
            lg[0] = 1;
            for(int i = 1 ; i <= n ; i ++) lg[i] = (lg[i - 1] + lg[i - 1]) % mod;
            for(int i = 1 ; i <= n ; i ++) {
                for(int j = i + 1 ; j <= n ; j ++) {
                    if(i > 1 && a[1] / 2 >= a[i]) continue;
                    ans += lg[n - j];
                    ans %= mod;
                }
            }
            if(n > 2) {
                int ls = 0;
                for(int i = 2 ; i <= n ; i ++) {
                    if(a[i] <= a[1] / 2) {
                        ans += lg[n - i + 1];
                        ans %= mod;
                        ls = i;
                        break;
                    }
                }
                for(int i = ls ; i <= n ; i ++) {
                    for(int j = i + 1 ; j <= n ; j ++) {
                        if(a[i] + a[j] > a[1] / 2) {
                            ans = (ans - lg[n - j] + mod) % mod;
                        }
                    }
                }

            }
            cout << ans << '\n';
        }
    }
    return;
}
int main() {
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    int c , t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}

