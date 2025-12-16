#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("tree.in", "r", stdin); freopen ("tree.out", "w", stdout);
using namespace std;
constexpr ll inf = 1LL * 1e18;
constexpr ll mod = 998244353LL;
constexpr int N = 5005 + 5;

ll f[N][N], g[N];
int fa[N], siz[N];

vector <int> v[N];
int n, m;
void dfs (int now) {
    for (auto i : v[now]) {
        dfs (i);
        siz[now] += siz[i];
        ll mx = 0LL;
        F (j, 0, siz[now]) {
            mx = max (mx, f[now][j]);
            g[j] = mx + f[i][j];
            F (k, max (j - siz[i], 0), j) g[j] = max (g[j], f[now][k]);
        }
        F (j, 0, siz[now]) g[j] += j;
        F (j, 0, siz[now]) f[now][j] = g[j];
    }
    ++ siz[now];
    f[now][siz[now]] = f[now][siz[now] - 1] + 1;
    cerr << now << ':';
    F (j, 0, n) cerr << f[now][j] << ' '; cerr << '\n';
}

void Main () {
    cin >> n >> m;
    F (i, 2, n) cin >> fa[i];
    F (i, 1, n) {
        F (j, 1, n) f[i][j] = -inf;
        f[i][0] = 0LL;
    }
    F (i, 2, n) v[fa[i]].push_back (i);
    dfs (1);
    ll ans = 0LL;
    F (i, 1, n) ans = max (ans, f[1][i]);
    cout << ans << '\n';
}

int main () {
    int t;
    OPEN IOS
    cin >> t;

    while (t --> 0) Main ();
}