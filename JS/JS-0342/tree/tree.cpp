#include <bits/stdc++.h> // 12pts?
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int N = 5005;
const ll MOD = 1e9 + 7;
const ld eps = 1e-8;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll n, m, a[N], ans = -INF;
vector<ll> e[N];
bool vis[N];
void calc(ll u)
{
    vis[a[u]] = true;
    for (auto v : e[u])
        calc(v);
}
mt19937 mt(chrono::steady_clock::now().time_since_epoch().count());
void solve()
{
    cin >> n >> m;
    for (ll i = 2, x; i <= n; i++)
        cin >> x, e[x].push_back(i);
    ll cnt = 0;
    uniform_int_distribution<ll> ui(0, n);
    while (cnt <= 200000)
    {
        for (ll i = 1; i <= n; i++)
            a[i] = ui(mt);
        ll res = 0;
        for (ll i = 1; i <= n; i++)
        {
            memset(vis, 0, sizeof(vis));
            calc(i);
            // for (ll i = 1; i <= n; i++)
            //     cerr << "vis: " << vis[i] << " ";
            // cerr << "\n";
            for (ll k = 0; k <= n; k++)
                if (!vis[k])
                {
                    res += k;
                    break;
                }
        }
        ans = max(res, ans);
        // for (ll i = 1; i <= n; i++)
        //     cerr << a[i] << " ";
        // cerr << "\n";
        // cerr << res << " " << ans << '\n';
        cnt++;
    }
    cout << ans << "\n";
    ans = -INF;
    for (ll i = 1; i <= n; i++)
        e[i].clear();
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    // freopen("a.err", "w", stderr);
    ll t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
// rp++rp++rp++
// 2= or 3= plz