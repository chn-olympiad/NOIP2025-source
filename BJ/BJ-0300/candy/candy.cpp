#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[100005],y[100005];
int ans = 0;
signed main () {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for (int i = 1;i <= n;i++) {
        cin >> x[i] >> y[i];
        y[i] += x[i];
    }
    sort(x + 1,x + n + 1);
    sort(y + 1,y + n + 1);
    int t = 0;
    while (t < n) {
        t++;
        if (x[t] * 2 > y[1]) {
            t--;
            break;
        }
        if (m < x[t]) {
            t--;
            break;
        }
        m -= x[t];
        ans++;
    }
    ans += (m / y[1]) * 2;
    m %= y[1];
    if (m + x[t] >= y[1]) {
        ans++;
    }
    cout << ans << endl;
    return 0;
}