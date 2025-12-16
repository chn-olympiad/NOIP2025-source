#include <bits/stdc++.h>
#define rep(x, y, z) for (int x = y; x <= z; x++)
using namespace std;
using ll = long long;
constexpr int N = 3e3 + 514;
constexpr ll mod = 998244353;

int c, S, L, R;

namespace Otaku
{
    int n, m, top, hd, sta[N];
    ll a[N], ans[N][N];

    void init()
    {
        cin >> n >> m;
        rep(i, 1, n) {
            cin >> a[i];
            a[i] += a[i - 1];
        }

        rep(k, 1, n)
        rep(len, 1, n) {
            rep(l, min(1, k - len + 1), k);
        }
    }


} // namespace Otaku

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    Otaku::init();
    int q;
    cin >> q;
    while (q--) {
        cin>>L>>R;
        
    }

    return 0;
}

// I don't want to think more
// Just Goodbye

// 13:03
// I'll appear on next year's CSP
// but I wouldn't be a OIer again
// Farewell