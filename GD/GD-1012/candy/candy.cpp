#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 50;

int n, m, x[maxn], y[maxn], mn, id, cst[maxn], b[maxn], ans, sum;

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        if(i == 1) id = 1;
        else if(x[i] + y[i] < x[id] + y[id]) id = i;
        b[i] = x[i];
    }
    sort(b + 1, b + n + 1);
    mn = x[id] + y[id];
    for(int i = 0; i <= n; i++){
        sum += b[i];
        if(sum > m) break;
        ans = max(ans, (m - sum) / mn * 2ll + i);
    }
    cout << ans;
    return 0;   
}