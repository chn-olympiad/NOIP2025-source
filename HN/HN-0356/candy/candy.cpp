#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, cnt, a[100005], x[100005], y[100005], v[100005], w[100005], dp[1000005];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        a[i] = x[i] + y[i];
    }
    for(int i = 1; i <= n; i++){
        int c = m / a[i];
        int s = 1;
        while(s < c){
            v[++cnt] = a[i] * s;
            w[cnt] = 2 * s;
            c -= s;
            s *= 2;
        }
        if(c){
            v[++cnt] = a[i] * c;
            w[cnt] = 2 * c;
            c -= s;
            s *= 2;
        }
    }
    for(int i = 1; i <= n; i++) v[cnt + i] = x[i], w[cnt + i] = 1;
    for(int i = 1; i <= cnt + n; i++){
        for(int j = m; j >= v[i]; j--){
            dp[j] = max(dp[j], dp[j - v[i]] + w[i]);
        }
    }
    cout << dp[m];
    return 0;
}
