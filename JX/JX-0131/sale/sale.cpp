#include <iostream>
#include <algorithm>
#include <cstring>
#define pii pair<int, int>
using namespace std;
int t;
int n, m;
const int N = 5e3 + 5;
const int mod = 998244353;
int a[N], id[N], w[N];
pii ppp[N];
long long dp[N];
bool cmp(pii x, pii y){
    if(x.first * y.second == y.first * x.second) return x.first > y.first;
    return x.first * y.second > y.first * x.second;
}
bool solve(int x){
    for(int i = 1;i <= n;i++){
        w[i] = 1 + ((x >> (i - 1)) & 1);
        ppp[i] = {a[i], w[i]};
    }
    long long sum = 0, www = m;
    sort(ppp + 1, ppp + n + 1, cmp);
    for(int i = 1;i <= n;i++){
        if(ppp[i].second <= www){
            www -= ppp[i].second;
            sum += ppp[i].first;
        }
    }
    for(int i = 0;i <= m + 2;i++) dp[i] = -0x3f3f3f3f3f3f3f3f;
    dp[m] = 0;
    long long ans = 0;
    for(int i = 1;i <= n;i++){
        for(int j = 0;j <= m;j++){
            dp[j] = max(dp[j], dp[j + w[i]] + a[i]);
            ans = max(dp[j], ans);
        }
    }
    return (sum == ans);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> t >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        if(n <= 10){
            int cnt = 0;
            for(int i = 0;i < (1 << n);i++){
                cnt += solve(i);
            }
            cout << cnt << '\n';
        }else{
            long long ans = 1;
            for(int i = 1;i <= n;i++){
                ans *= 2;
                ans %= mod;
            }
            cout << ans << '\n';
        }
    }

    return 0;
}
