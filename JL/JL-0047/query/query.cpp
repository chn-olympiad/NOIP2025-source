#include <bits/stdc++.h> // by _fvv
#define ll long long
#define pp pair<int, bool>
#define fi first
#define se second
using namespace std;
const int o = 5e4 + 5;
ll n, q, a[o], s[o], g[o];
unsigned ll ans;
vector<pp> v;
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        memset(g, 0, sizeof(g));
        int l, r;
        cin >> l >> r;
        for (int j = l; j <= r; j++)
        {
            for (int k = 1; k <= n - j + 1; k++)
            {
                ll u = s[k + j - 1] - s[k - 1];
                for (int v = k; v < k + j; v++) g[v] = max(g[v], u);
            }
        }
        ans = g[1];
        for (int j = 2; j <= n; j++)
        {
            ans = ans ^ ((unsigned ll) j * g[j]);
        }
        cout << ans << "\n";
    }
    return 0;
} // 0 WA gg
