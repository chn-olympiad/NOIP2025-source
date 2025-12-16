#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e4 + 5;
int a[maxn], sum[maxn], n, q, st[maxn][20];
int ask(int l, int r)
{
    if (l == r) return sum[l];
    int tmp = __lg(r - l);
    return max(st[l][tmp], st[r - (1 << tmp) + 1][tmp]);
}
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum[i] = sum[i - 1] + a[i], st[i][0] = sum[i];
    for (int i = 1; i <= __lg(n); i++)
        for (int j = 1; j + (1 << i) - 1 <= n; j++)
            st[j][i] = max(st[j][i - 1], st[j + (1 << i - 1)][i - 1]);
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        unsigned int zans = 0;
        for (int i = 1; i <= n; i++)
        {
            int ans = -5e9;
            for (int j = i - 1; j >= 0; j--)
            {
                int tmp0 = max(0ll, l - (i - j)), tmp1 = r - (i - j);
                if (tmp1 >= 0)
                    ans = max(ans, ask(i + tmp0, i + tmp1) - sum[j]);
            }
            zans ^= ((unsigned int)i * ans);
        }
        cout << zans << '\n';
    }
    return 0;
}