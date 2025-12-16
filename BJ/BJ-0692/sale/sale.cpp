#include <bits/stdc++.h>
using namespace std;
struct node
{
    int x, id;
}a[5005];
int s;
bool cmp(node x, node y)
{
    int costx = ((s >> x.id) & 1) + 1, costy = ((s >> y.id) & 1) + 1;
    if (x.x * costy != y.x * costx) return x.x * costy > y.x * costx;
    else if (costx == 1) return 0;
    else return 0;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, m, ans = 0;
        cin >> n >> m;
        for (int i = 0; i < n; i++) cin >> a[i].x, a[i].id = i;
        for (s = 0; s < (1 << n); s++)
        {
            sort(a, a + n, cmp);
            int t = m, res = -2;
            for (int i = 0; i < n; i++)
            {
                int cost = ((s >> a[i].id) & 1) + 1;
                if (t >= cost) t -= cost;
                else
                {
                    res = i - 1;
                    break;
                }
            }
            if (res == -1 || t == 0)
            {
                ans++;
                continue;
            }
            if (((s >> res) & 1) + 1 == 2) ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}
