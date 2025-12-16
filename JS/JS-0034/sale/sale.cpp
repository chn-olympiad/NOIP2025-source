#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e3 + 7, mod = 998244353;

int c, t, n, m, a[N], p[N], f[2 * N], mx, cnt, res, ans;

struct candy
{
    int id, v, p;

    bool operator<(candy a)
    {
        int r = v * (2 / p), ra = a.v * (2 / a.p);
        return r == ra ? (v == a.v ? id < a.id : v > a.v) : r > ra;
    }
} cn[N];

int power(int a, int x)
{
    int ret = 1;
    for (int i = 1; i <= x; ++i)
        ret = ret * a % mod;
    return ret;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> c >> t;
    if (c >= 7 && c <= 9)
    {
        while (t--)
        {
            cin >> n >> m;
            for (int i = 1; i <= n; ++i)
                cin >> a[i];
            sort(a + 1, a + n + 1);
            cnt = 0;
            for (int i = 1; i <= n; ++i)
            {
                if (a[i] == a[n])
                    break;
                int k = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a;
                if (k < i)
                    cnt = (cnt + power(2, k - 1) - 1 + mod) % mod;
            }
            int k = n - (upper_bound(a + 1, a + n + 1, a[n] / 2) - a) + 1;
            cout << (power(2, n) - cnt - (k - 1) + mod + mod) % mod << endl;
        }
        return 0;
    }
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        ans = 0;
        for (int now = 0; now < ((long long)1 << n); ++now)
        {
            for (int i = 1; i <= n; ++i)
                p[i] = (bool)(now & (1 << i - 1)) + 1, cn[i] = {i, a[i], p[i]};
            memset(f, 0, sizeof f);
            sort(cn + 1, cn + n + 1);

            for (int i = 1; i <= n; ++i)
                for (int j = m; j >= p[i]; --j)
                    f[j] = max(f[j], f[j - p[i]] + a[i]);
            mx = 0;
            for (int i = 0; i <= m; ++i)
                mx = max(mx, f[i]);

            res = m, cnt = 0;
            for (int i = 1; i <= n; ++i)
                if (res >= cn[i].p)
                    res -= cn[i].p, cnt += cn[i].v;
            if (mx == cnt)
                ++ans;
        }
        cout << ans << endl;
    }
}
//10 9 8 7 6 5 4 3 2 1
//2  2 1 2 2 2 2 2 2 2
//-----k----
//--l--
//(k-1)cannot, only one '1'
//2^n-(2^(k-l)-1)*(2^(n-k))
//more than one '1': considering the max one is 2,
//to i, cannot:
