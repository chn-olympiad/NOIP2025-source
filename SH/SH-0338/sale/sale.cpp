#include <iostream>
#include <climits>
#include <algorithm>
#include <cstring>
#include <vector>
#define int long long
using namespace std;

const int N = 5010;
const int mod = 998244353;
int n, m;
int a[N], price[N];
int ans;

struct xingjiabi{
    double x;
    int pre, now;
}d[N * 2];

int mo(int x){
    return (x + mod) % mod;
}

int p(int x, int n){
    if(x == 0) return 1;
    int ans = 1;
    while(n > 0){
        if(n & 1){
            ans = mo(ans * x);
        }
        n >>= 1;
        x = mo(x * x);
    }
    return mo(ans);
}

bool cmp(xingjiabi x, xingjiabi y){
    if(x.x != y.x){
        return x.x > y.x;
    }
    return x.pre > y.pre;
}

void cal(){
    for(int i = 1; i <= n; i ++){
        d[i].x = double(a[i]) / double(price[i]);
        d[i].pre = a[i], d[i].now = price[i];
    }
    sort(d + 1, d + n + 1, cmp);
    int t = m, real = 0;
    for(int i = 1; i <= n; i ++){
        if(t  < d[i].now) continue;
        t -= d[i].now;
        real += d[i].pre;
    }
    // for(int i = 1; i <= n; i ++){
    //     cout << price[i] << " ";
    // }
    // cout << endl;
    vector<vector<int> > dp(n + 1, vector<int> (m + 1));
    for(int i = 1; i <= n; i ++){
        for(int j = 1; j <= m; j ++){
            if(j >= price[i])
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - price[i]] + a[i]);
            else
                dp[i][j] = dp[i - 1][j];
            // cout << i << " " << j << " " << dp[i][j] << endl;
        }
    }
    // for(int i = 1; i <= n; i ++){
    //     cout << d[i].now << "*" << d[i].pre << " ";
    // }
    // cout << endl;
    // cout << real << " " << dp[n][m] << endl;
    if(real == dp[n][m]){
        ans ++;
    }
}

void dfs(int box){
    if (box > n){
        cal();
        return;
    }
    price[box] = 1;
    dfs(box + 1);
    price[box] = 2;
    dfs(box + 1);
}

void work(){
    dfs(1);
    cout << ans << endl;
}

void work2(){
    for(int i = 1; i <= n; i ++){
        d[i].x = double(a[i]), d[i].pre = a[i], d[i].now = 1;
        d[i + n].x = double(a[i]) / double(2), d[i + n].pre = a[i], d[i + n].now = 2;
    }
    sort(d + 1, d + n + 1, cmp);
    sort(d + n + 1, d + n * 2 + 1, cmp);
    for(int i = 1; i <= n * 2; i ++){
        cout << d[i].x << " " << d[i].pre << " " << d[i].now << endl;
    }
    for(int i = 1; i <= n; i ++){
        cout << d[i].pre << " ";
    }
    cout << endl;
    ans = p(2, n);
    for(int i = 1; i <= n; i ++){
        for(int j = i + 1; j <= n; j ++){
            for(int k = j + 1; k <= n; k ++){
                if(d[i + n].x > d[j].x && d[i].pre < d[j].pre + d[k].pre){
                    cout << i << " " << j << " " << k << endl;
                    ans = mo(ans - pow(2, n - k));
                }
            }
        }
    }
    cout << ans << endl;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        if(c >= 1 && c <= 5){
            work();
        }
        if(m == 2 * n - 1){
            cout << p(2, n);
        }
    }
    return 0;
}
/*
261194812 342158369 19791010 775181642 342158369 272473314 281209747 387590821 323956552 375045805 205086432 132177422 233592359 286775023 286775023 358210188 365769781 544946628 272473314 361949379
775181642 544946628 387590821 375045805 365769781 361949379 358210188 342158369 342158369 323956552
286775023 286775023 281209747 272473314 272473314 261194812 233592359 205086432 132177422 19791010 
*/
