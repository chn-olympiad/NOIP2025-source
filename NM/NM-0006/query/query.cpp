#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define f(x, y, z) for(ll x = (y); x <= (z); x++)
const ll INF = 0x3f3f3f3f3f3f3f3f, N = 5e4 + 10, Q = 2e3 + 10, SQ = 22;

namespace ln001
{
    ll n, q;
    ll a[N];
    ll qs[N];
    ll bq[N][25];
    ll ans[N];
    ll lglg[N];
    ll  gt(ll l, ll r)
    {
        ll len = r - l + 1;
        ll len2 = lglg[len];
        return max(bq[l][len2], bq[r - (1ll << len2) + 1][len2]);
    }
    signed main()
    {
        f(i, 1, N - 1) lglg[i] = log2(i);
        cin>>n;
        f(i, 1, n) cin>>a[i], qs[i] = qs[i - 1] + a[i];
        f(i, 1, n) bq[i][0] = qs[i];
        f(j, 1, SQ) f(i, 1, n) if(i + (1ll << j) - 1 <= n) bq[i][j] = max(bq[i][j - 1], bq[i + (1ll << (j - 1))][j - 1]);
        cin>>q;
        // f(i, 1, n) cerr<<qs[i]<<" ";
        // cerr<<endl;
        // f(i, 1, n) f(j, i, n) cerr<<i<<" "<<j<<" : "<<gt(i, j)<<endl;
        while(q--)
        {
            ll L, R;
            cin>>L>>R;
            f(i, 1, n) ans[i] = -INF;
            f(l, 1, n) if(l + L - 1 <= n) f(r, /*l + L - 1*/ l, l + R - 1)  {if(r <= n)
            {
                // if(r == 4) cerr<<", "<<l<<" "<<r<<", "<<endl;
                // cerr<<qs[l - 1]<<endl;
                // cerr<<gt(r, l + R - 1);
                ans[r] = max(ans[r], gt(max(r, l + L - 1), min(n, l + R - 1)) - qs[l - 1]);
            }
            else break;}
            unsigned long long res = 0;
            f(i, 1, n) res ^= (unsigned long long)i * (unsigned long long) ans[i];
            // f(i, 1, n) cerr<<ans[i]<<" ";
            // cerr<<endl;
            cout<<res<<'\n';
        }
        return 0;
    }
}
signed main()
{
    freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ln001::main();
    return 0;
}
// g++ -std=c++14 -Wall -W -fsanitize=address,undefined -D_GLIBCXX_DEBUG