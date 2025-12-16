#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i, l, r) for(int i = (l); i <= (r); i ++)
#define per(i, r, l) for(int i = (r); i >= (l); i --)
const int N = 1e5 + 10;
ll n, m, x[N], y[N], mi = 1e10, ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    rep(i, 1, n){
        cin >> x[i] >> y[i];
        mi = min(mi, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    ans = m / mi * 2;
    ll s = 0;
    rep(i, 1, n){
        s += x[i];
        if(s > m)break;
        ans = max(ans, (m - s) / mi * 2 + i);
    }
    cout << ans;
    return 0;
}