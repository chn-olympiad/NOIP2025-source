#include <bits/stdc++.h>
using namespace std;

const long long mod = 998244353;
int id, T;
int n, m;
int a[5005];
int b[5005];
long long res = 0;

long long qpow(long long a, long long b)
{
    long long res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
    }
    return res;
}

int main()
{
    // freopen("candy7.in", "r", stdin);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> id >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i], b[i] = i;
        if (m == 1)
        {
            cout << qpow(2, n) << "\n";
            continue;
        }
        for (unsigned long long s = 0; s < (1 << n); s++)
        {
            sort(b + 1, b + n + 1, [&] (int x, int y) {
                int xx = a[x], yy = a[y];
                if (((s >> (x - 1)) & 1) == 0)
                    xx <<= 1;
                if (((s >> (y - 1)) & 1) == 0)
                    yy <<= 1;
                if (xx == yy)
                {
                    if (a[x] == a[y])
                        return x < y;
                    else
                        return a[x] > a[y];
                }
                else
                    return xx > yy;
            });
            int x = m;
            int lst1 = -1;
            pair<int, int> lst0 = {-1, -1};
            long long tot = 0, tmp = 0;;
            for (int i = 1; i <= n; i++)
            {
                bool c = ((s >> (b[i] - 1)) & 1);
                if (c and x >= 2)
                    x -= 2, tot += a[b[i]], lst1 = b[i];
                if (!c and x >= 1)
                    x -= 1, tot += a[b[i]], lst0.first = lst0.second, lst0.second = b[i];
            }
            x = m;
            tmp = 0;
            for (int i = 1; i <= n; i++)
            {
                if (lst1 == b[i])
                    continue;
                bool c = ((s >> (b[i] - 1)) & 1);
                if (c and x >= 2)
                    x -= 2, tmp += a[b[i]];
                if (!c and x >= 1)
                    x -= 1, tmp += a[b[i]];
            }
            if (tmp > tot)
                continue;
            x = m;
            tmp = 0;
            for (int i = 1; i <= n; i++)
            {
                if (lst0.second == b[i])
                    continue;
                bool c = ((s >> (b[i] - 1)) & 1);
                if (c and x >= 2)
                    x -= 2, tmp += a[b[i]];
                if (!c and x >= 1)
                    x -= 1, tmp += a[b[i]];
            }
            if (tmp > tot)
                continue;
            x = m;
            tmp = 0;
            for (int i = 1; i <= n; i++)
            {
                if (lst0.second == b[i] or lst0.first == b[i])
                    continue;
                bool c = ((s >> (b[i] - 1)) & 1);
                if (c and x >= 2)
                    x -= 2, tmp += a[b[i]];
                if (!c and x >= 1)
                    x -= 1, tmp += a[b[i]];
            }
            if (tmp > tot)
                continue;
            res = (res + 1) % mod;
        }
        cout << res << "\n";
    }
    
}