#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c, t, n, m, cnt, a[5005], p[5005], dp[10005], lg[10005];
struct node{
    int v, w, id;
}f[5005];
bool cmp(node x, node y){
    if(x.v * y.w != y.v * x.w){
        return x.v * y.w > y.v * x.w;
    }
    if(x.v != y.v){
        return x.v > y.v;
    }
    return x.id < y.id;
}
void dfs(int step){
    if(step > n){
        for(int i = 1; i <= n; i++){
            f[i] = {a[i], p[i], i};
        }
        sort(f + 1, f + n + 1, cmp);
        int k = m, sum = 0, ans = 0;
        for(int i = 1; i <= n; i++){
            if(k >= f[i].w){
                k -= f[i].w, sum += f[i].v;
            }
        }
        for(int i = 0; i <= m; i++){
            dp[i] = 0;
        }
        for(int i = 1; i <= n; i++){
            for(int j = m; j >= f[i].w; j--){
                dp[j] = max(dp[j], dp[j - f[i].w] + f[i].v);
                ans = max(ans, dp[j]);
            }
        }
        cnt = (cnt + (ans == sum)) % mod;
        return;
    }
    p[step] = 1;
    dfs(step + 1);
    p[step] = 2;
    dfs(step + 1);
}
void work(){
    cin >> n >> m;
    lg[0] = 1;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        lg[i] = (lg[i - 1] * 2) % mod;
    }
    sort(a + 1, a + n + 1);
    if(1 <= c && c <= 5){//n <= 10
        cnt = 0;
        dfs(1);
        cout << cnt << "\n";
        return;
    }
    if((7 <= c && c <= 9) || (14 <= c && c <= 15)){//m = 2
        cnt = 1;
        for(int i = 1; i <= n; i++){
            for(int j = i + 1; j <= n; j++){
                if(j == n){
                    cnt = (cnt + lg[i - 1]) % mod;
                }
                else if(a[j] * 2 > a[n]){
                    cnt = (cnt + lg[i - 1] * (a[i] + a[j] >= a[n])) % mod;
                }
                else{
                    cnt = (cnt + lg[i - 1]);
                }
            }
        }
        for(int i = 1; i <= n; i++){
            if(a[i] * 2 <= a[n] || n == i){
                cnt = (cnt + 1) % mod;
            }
        }
        cout << cnt << "\n";
        return;
    }
    if(c == 16 || c == 18){//m = 2n - 1
        cnt = 1;
        for(int i = 1; i <= n; i++){
            cnt = (cnt * 2) % mod;
        }
        cout << cnt << "\n";
        return;
    }
    if(c == 17){//m = 2n - 2
        cnt = 1;
        for(int i = 1; i <= n; i++){
            cnt = (cnt * 2) % mod;
        }
        int sum = 0;
        for(int i = 1; i <= n; i++){
            sum += a[i];
        }
        for(int i = 1; i <= n; i++){
            int l = i + 1, r = n, ans = i;
            while(l <= r){
                int mid = (l + r) >> 1;
                if(a[mid] <= a[i] * 2){
                    ans = mid;
                    l = mid + 1;
                }
                else{
                    r = mid - 1;
                }
            }
            int x = sum - a[1], y = sum;
            if(i == 1 && ans != 1){
                y -= a[2];
            }
            else{
                y -= a[1];
            }
            if(y != x){
                cnt = (cnt - 1) % mod;
            }
        }
        cnt = (cnt % mod + mod) % mod;
        cout << cnt << "\n";
        return;
    }

}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        work();
    }
    return 0;
}
//!noip@Nov29,2025:dream
