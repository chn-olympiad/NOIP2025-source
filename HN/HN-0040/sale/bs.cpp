#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[1005], id[1005];
pair<int, int> b[1005];
bool cmp(pair<int, int> x, pair<int, int> y)
{
    if (x.first != y.first) return x.first > y.first;
    else if (x.first == y.first) return x.second > y.second;
}
void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], a[i] *= 2;
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        for (int j = 1; j <= n; j++)
            if (i >> (j - 1) & 1) b[j].first = a[j] / 2, b[j].second = 2;
            else b[j].first = a[j], b[j].second = 1;
        int maxx = 0;
        sort(b + 1, b + 1 + n, cmp);
        int tim = m;
        for (int j = 1; j <= n; j++)
            if (b[j].second <= tim) tim -= b[j].second, maxx += b[j].first * b[j].second;
        for (int i = 1; i <= n; i++)
            id[i] = i;
        do
        {
            int tmaxx = 0;
            tim = m;
            for (int k = 1; k <= n; k++)
            {
                int j = id[k];
                if (b[j].second <= tim) tim -= b[j].second, tmaxx += b[j].first * b[j].second;
            }
            if (tmaxx > maxx)
            {
                ans--;
                break;
            }
        } while (next_permutation(id + 1, id + 1 + n));
        ans++;
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.ans", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}