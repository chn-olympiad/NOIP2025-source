#include <bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
using namespace std;

const int N = 5e4 + 5;
int n, a[N], q, sum[N];

// void pushdown(int u)
// {
//     if (f[ls]) lazy[ls] = max(lazy[ls])
// }

// void update(int u, int l, int r, int L, int R, int x)
// {
//     if (L <= l && r <= R)
//     {
//         if (f[u]) lazy[u] = max(lazy[u], x);
//         else lazy[u] = x, f[u] = 1;
//         return;
//     }
//     if (f[u]) pushdown(u);
// }

void solve()
{
    int L, R;
    ull ans = 0;
    cin >> L >> R;
    for (int i = 1; i <= n; i++)
    {
        int maxn = -1e18;
        for (int len = L; len <= R; len++)
        {
            for (int l = i; l >= 1; l--)
            {
                if (l + len - 1 < i) break;
                int r = l + len - 1;
                maxn = max(maxn, sum[r] - sum[l - 1]);
            }
        }
        // cout << maxn << ' ';
        ull tmp = i * maxn;
        ans ^= tmp;
    }
    cout << '\n';
    cout << ans << '\n';
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    // for (int l = 1; l <= n; l++)
    // {
    //     for (int r = l; r <= n; r++)
    //     {
            
    //     }
    // }
    cin >> q;
    while (q--)
    {
        solve();
    }
    return 0;
}