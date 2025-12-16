#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>
#define pb emplace_back
using namespace std;
const int N = 5e4 + 5, mod = 998244353, inf = 4e18;
int n, q, a[N];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    cin >> q;
    while (q --)
    {
        vector <int> ans(n + 1);
        for (int i = 1; i <= n; i ++) ans[i] = -inf;
        int L, R;
        cin >> L >> R;
        for (int len = L; len <= R; len ++)
        {
            for (int l = 1; l + len - 1 <= n; l ++)
            {
                int r = l + len - 1, sum = 0;
                for (int i = l; i <= r; i ++) sum += a[i];
                for (int i = l; i <= r; i ++) ans[i] = max(ans[i], sum);
            }
        }
        unsigned int out = 0;
        for (unsigned int i = 1; i <= n; i ++)
            out ^= (i * (unsigned int)ans[i]);
        cout << out << '\n';
    }
    return 0;
}