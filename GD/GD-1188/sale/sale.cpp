#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[5003];
int qpow(int n)
{
    if (n <= 20)
        return 1 << n;
    int k{qpow(n >> 1)};
    k = k * k % 998244353;
    if (n & 1)
    {
        register int s{k << 1};
        if (s >= 998244353)
            return s - 998244353;
        return s;
    }
    return k;
}
bitset<41> b;
int r[10004];
pair<int, int> aw[5003];
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, m, s{};
        cin >> n >> m;
        for (int i{1}; i <= n; i++)
            cin >> a[i];
        if (c == 18)
        {
            cout << qpow(n) << endl;
            continue;
        }
        for (int e{}; e < (1 << n + 1); e++)
        {
            b.reset();
            memset(r, 0, sizeof r);
            for (int t{}, c{e}; c; c >>= 1)
                b[++t] = c & 1;
            for (int i{1}; i <= n; i++)
                aw[i].first = a[i],
                aw[i].second = b[i] + 1;
            sort(aw + 1, aw + n + 1,
                [](const pair<int, int> &a,
                   const pair<int, int> &b)
                {
                    int p{(a.first << 1) / a.second},
                        q{(b.first << 1) / b.second};
                    if (p != q)
                        return p > q;
                    return a.first > b.first;
                });
            int mm{m}, ss{};
            for (int i{1}; i <= n; i++)
                if (mm >= aw[i].second)
                    ss += aw[i].first,
                    mm -= aw[i].second;
            for (int i{1}; i <= n; i++)
                for (int j{m}; j >= aw[i].second; j--)
                    if (r[j - aw[i].second] + aw[i].first > r[j])
                        r[j] = r[j - aw[i].second] + aw[i].first;
            // cout << ss << ' ' << r[m] << endl;
            if ((s += (ss == r[m])) >= 998244353)
                s -= 998244353;
        }
        cout << (s >> 1) << endl;
    }
    return 0;
}