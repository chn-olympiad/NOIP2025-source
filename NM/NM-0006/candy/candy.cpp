#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define f(x, y, z) for(ll x = (y); x <= (z); x++)
const ll INF = 0x3f3f3f3f3f3f3f3f, N = 1e5 + 10;

namespace ln001
{
    ll n, m;
    pair<ll, ll> a[N];
    ll qs[N];
    signed main()
    {
        ll minn = INF;
        cin>>n>>m;
        f(i, 1, n) cin>>a[i].first>>a[i].second;
        f(i, 1, n) minn = min(minn, a[i].first + a[i].second);
        // cerr<<minn<<endl;
        // cerr<<ans<<','<<' '<<m<<endl; 
        sort(a + 1, a + n + 1);
        f(i, 1, n) qs[i] = qs[i - 1] + a[i].first;
        ll ans = 0;
        f(i, 0, n) if(qs[i] <= m)
        {
            ans = max(ans, i + (m - qs[i]) / minn * 2);
        }
        else break;
        cout<<ans<<endl;
        return 0;
    }
}
signed main()
{
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ln001::main();
    return 0;
}
// g++ -std=c++14 -Wall -W -fsanitize=address,undefined -D_GLIBCXX_DEBUG