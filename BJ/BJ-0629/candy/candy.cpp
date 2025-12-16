#include<bits/stdc++.h>
using namespace std;
#define int long long

const int nr = 1e5 + 10;
const int inf = 2e9;
int n, m, mn = inf, mn2 = inf, p[nr];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        int x, y;
        cin >> x >> y;
        mn = min(mn, x + y);
        p[i] = x;
    }
    sort(p + 1, p + n + 1);
    int cur = 1, res = 2 * (m / mn), sum = 0;
    int r = m % mn;
    if (r >= p[1]) res++;
    while (cur < n)
    {
        int nowres = cur + 1;
        sum += (p[cur] + p[cur + 1]);
        nowres += 2 * (m - sum) / mn;
        int r = (m - sum) % mn;
        if (p[cur + 2] <= n && r >= p[cur + 2]) nowres++;
        cur += 2;
        res = max(res, nowres);
    }
    cout << res << '\n';
    return 0;
}
