#include <iostream>
#include <algorithm>

using namespace std;

const int N = 2e5 + 10;

#define int long long

#define fi first
#define se second

using pii = pair <int, int>;

int x[N], y[N], n, m;
pii p[N];

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

    cin >> n >> m;
    m <<= 1;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i];
    for (int i = 1; i <= n; i++) p[i] = {x[i] << 1, 1};
    for (int i = 1; i <= n; i++) p[i + n] = {x[i] + y[i], 0};
    sort(p + 1, p + 1 + 2 * n);
    int ans = 0;
    for (int i = 1; i <= 2 * n; i++)
    {
        if (m < p[i].fi) break;
        if (p[i].se == 1) ++ans, m -= p[i].fi;
        else ans += m / p[i].fi , m -= (m / p[i].fi ) * p[i].fi;
    }
    cout << ans << '\n';

    return 0;
}