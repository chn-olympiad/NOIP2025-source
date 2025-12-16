#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
#define ls cur << 1
#define rs cur << 1 | 1
typedef long long ll;
using namespace std;
const int N = 1e5 + 10;
ll a[N]; ll mi = 1e18;
int main()
{
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n; ll m; cin >> n >> m;
    rep(i, 1, n)
    {
        ll x,y;cin >>x>>y;
        mi=min(x+y, mi);
        a[i] = x;
    }
    sort(a+1,a+1+n);
    ll ans = m / mi * 2;
    ll pre = 0;
    rep(i, 1, n)
    {
        pre += a[i];
        ll lst = m - pre;
        ans = max(ans, lst / mi * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}