#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN = 1e5 + 5;
int n; ll a[MAXN], m;

signed main(){
    freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m; ll mn = 1e18, mx = -1e18, ans = 0, x;
    for(int i = 1; i <= n; ++i) cin >> a[i] >> x, mn = min(mn, a[i] + x);
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; ++i){
        if(a[i] * 2 <= mn){
            if(m >= a[i]){
                m -= a[i], ans++;
                mx = max(mx, a[i]);
            }
        }
    }
    ans += (ll)(m / mn) * 2; m -= mn * (ll)(m / mn);
    for(int i = 1; i <= n; ++i){
        if(a[i] * 2 > mn){
            if(m >= a[i]) m -= a[i], ans++;
        }
    }
    if(m + mx - mn >= 0) ans++;
    cout << ans;

    return 0;
}