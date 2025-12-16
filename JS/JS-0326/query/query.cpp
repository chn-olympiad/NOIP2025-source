#include<bits/stdc++.h>

#define int __int128

using namespace std;

const int MAXN = 5e4 + 5;
int mod = 1;

int read()
{
    bool sgn = 0;
    int res = 0, ch = getchar_unlocked();
    while (!isdigit (ch) )
        sgn |= ch == '-', ch = getchar_unlocked();
    while (isdigit (ch) )
        res = res * 10 + ch - '0', ch = getchar_unlocked();
    return sgn ? -res : res;
}

void print (int x)
{
    if (x / 10 == 0)
    {
        cout << abs ( (long long) x);
        return;
    }
    print (x / 10);
    cout << abs ( (long long) x % 10);
}

int a[MAXN], sum[MAXN], k[MAXN];

signed main()
{
    freopen ("query.in", "r", stdin);
    freopen ("query.out", "w", stdout);
    for (int i = 1; i <= 64; i++)
        mod *= 2;
    int n;
    n = read();
    for (int i = 1; i <= n; i++)
        a[i] = read(), sum[i] = sum[i - 1] + a[i];
    int q;
    q = read();
    int res = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] < 0)
            a[i] += mod;
        res ^= (i * a[i] % mod);
    }
    while (q--)
    {
        int L, R;
        L = read(), R = read();
        if (L == R)
        {
            print (res);
            cout << "\n";
            continue;
        }
        for (int i = 1; i <= n; i++)
            k[i] = -1e18;
        for (int i = 1; i <= n; i++)
        {
            for (int len = L; len <= R; len++)
            {
                int l = max ( (__int128) 1, i - len + 1), r = l + len - 1;
                while (l <= i)
                {
                    k[i] = max (k[i], __int128 (sum[r] - sum[l - 1]) );
                    l++, r++;
                }
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; i++)
        {
            if (k[i] < 0)
                k[i] += mod;
            ans ^= (i * k[i] % mod);
        }
        print (ans);
        cout << "\n";
    }
    return 0;
}
