#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define f(x, y, z) for(ll x = (y); x <= (z); x++)
const ll INF = 0x3f3f3f3f3f3f3f3f, N = 4e3 + 10;

namespace ln001
{
    ll n, m;
    vector<ll> h[N];
    ll ans = 0, res = 0;
    ll a[N];
    bitset<10> b[N];
    void dfs(ll x)
    {
        b[x] = {};
        b[x][a[x]] = 1;
        for(auto y : h[x]) 
        {
            dfs(y);
            b[x] |= b[y];
        }
        f(i, 0, n) if(b[x][i] == 0)
        {
            res += i;
            break;
        }
    }
    void cac()
    {
        res = 0;
        dfs(1);
        // cerr<<endl;
        // f(i, 1, n) cerr<<a[i]<<" ";
        // cerr<<endl;
        // cerr<<res<<endl;
        ans = max(ans, res);
    }
    void ddfs(ll x)
    {
        // cerr<<','<<x<<","<<endl;
        if(x > n) return cac();
        f(i, 0, n)
        {
            a[x] = i;
            ddfs(x + 1);
        } 
    }
    signed main()
    {
        ll t;
        cin>>t;
        while(t--)
        {
            cin>>n>>m;
            // m++;
            f(i,1 , n) h[i].clear();
            ans = 0;
            f(i, 2, n)
            {
                ll x;
                cin>>x;
                h[x].push_back(i);
            }
            /*if(m == 2) cout<<n + 1<<endl;
            else */
            {
                ddfs(1);
                cout<<ans<<endl;
            }
        }
        return 0;
    }
}
signed main()
{
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ln001::main();
    return 0;
}
// g++ -std=c++14 -Wall -W -fsanitize=address,undefined -D_GLIBCXX_DEBUG