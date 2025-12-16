#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 1e5 + 7;
ll n, m, mn, ans, x[N], y[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m, mn = 1e18;
    for(ll i = 1; i <= n; i++){
        cin >> x[i] >> y[i], mn = min(mn, x[i]+y[i]);
    }
    sort(x+1, x+n+1);
    ans = (m/mn*2);
    for(ll i = 1; i <= n; i++){
        m -= x[i];
        if(m >= 0) ans = max(ans, i+m/mn*2);
    }
    cout << ans << endl;
    return 0;
}
