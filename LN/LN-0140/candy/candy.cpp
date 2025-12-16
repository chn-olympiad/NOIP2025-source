#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

int main (){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    i64 n,m;
    cin >> n >> m;

    vector<i64> x(n + 1),y(n + 1);

    i64 ms = 1e18;

    for (int i = 1;i <= n;i++){
        cin >> x[i] >> y[i];

        ms = min(ms,x[i] + y[i]);
    }

    sort(x.begin() + 1,x.end());

    i64 cnt = 0,ans = m / ms * 2;

    for (int i = 1;i <= n;i++){
        if ((cnt += x[i]) > m) break;

        ans = max(ans,i + (m - cnt) / ms * 2);
    }

    cout << ans;
}
