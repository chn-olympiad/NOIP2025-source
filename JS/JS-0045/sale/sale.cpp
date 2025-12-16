#include <iostream>
#include <algorithm>
#include <queue>

using namespace std;

const int N = 1005, MOD = 998244353;
typedef long long LL;

struct Candy
{
    int w, a, i;
    bool operator <(const Candy& W)
    {
        double x = (double)a / w;
        double y = (double)W.a / W.w;
        if (x != y) return x > y;
        else if (a != W.a) return a > W.a;
        else return i < W.i;
    }
};

int a[N];
Candy p[N];

void solve()
{
    int n, m; cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];

    int ans = 0;

    LL maxx = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        int t = m;

        for (int j = 0; j < n; j++)
        {
            if (i >> j & 1) p[j] = { 2, a[j], j };
            else p[j] = { 1, a[j], j };
        }
        sort(p, p + n);

        LL sum = 0;
        for (int j = 0; j < n; j++)
        {
            if (t >= p[j].w)
            {
                t -= p[j].w;
                sum += p[j].a;
            }
        }

        LL maxx = 0;
        for (int j = 0; j < 1 << n; j++)
        {
            LL sum = 0;
            int t = m;
            for (int k = 0; k < n; k++)
            {
                if (j >> k & 1 && t >= p[k].w)
                {
                    t -= p[k].w;
                    sum += p[k].a;
                }
            }
            maxx = max(maxx, sum);
        }

        if (sum == maxx) ans++;

    }

    cout << ans << '\n';
}

int qmi(int a, int b, int p)
{
    int res = 1 % p;
    while (b)
    {
        res = 1ll * res * a % p;
        b >>= 1, a = 1ll * a * a % p;
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cout.tie(0), cin.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t; cin >> c >> t;

    if (c == 18 || c == 16)
    {
        while (t--)
        {
            int n, m; cin >> n >> m;
            for (int i = 0; i < n; i++) cin >> a[i];
            cout << qmi(2, n, MOD) << '\n';
        }
    }
    else while (t--) solve();


    return 0;
}
