#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, m, x[N], y[N], sa, na, ans, sum[N], miny;

int main (){
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    int minn = INT_MAX;
    cin >> n >> m;
    for (int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        sum[i] = x[i] + y[i];
        if (x[i] == y[i]) sa++;
        if (x[i] >= y[i]) na++;
    }
    if (sa == n){
        sort (x + 1, x + 1 + n);
        ans = m / x[1];
        cout << ans;
        return 0;
    }
    if (na == n){
        sort (x + 1, x + 1 + n);
        sort (sum + 1, sum + 1 + n);
        ans = m / sum[1] * 2 + m % sum[1] / x[1];
        cout << ans;
        return 0;
    }
    for (int i = 1; i <= n; i++){
        if(minn == sum[i]){
            miny = min (miny, y[i]);
        }
        else {
            minn = min (sum[i], minn);
            if (minn == sum[i]) miny = y[i];
        }
    }
    for (int i = 1; i <= n; i++){
        if (x[i] < minn){
            ans++;
            m -= x[i];
        }
    }
    ans += m / minn * 2;
    m -= minn;
    if(miny <= m) ans++;
    cout << ans;
    return 0;
}
