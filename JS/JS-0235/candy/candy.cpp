#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mp make_pair
int n, m;
int a[100010];
int b[100010];
int c = LLONG_MAX;
int z;
int id;
int t;
int mt;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    mt = m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        c = min(c, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    z += m / c * 2;
    m %= c;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] <= m)
        {
            m -= a[i];
            z++;
            t = i;
        }
    }
    int re = z;
    for (int i = t + 1; i <= n; i++)
    {
        if (m < a[i])
        {
            int x = (a[i] - m) / c;
            if ((a[i] - m) % c != 0)
                x++;
            re -= 2 * x;
            m += x * c;
            if (m > mt)
                break;
        }
        m -= a[i];
        re++;
        z = max(z, re);
    }
    cout << z;
    return 0;
}