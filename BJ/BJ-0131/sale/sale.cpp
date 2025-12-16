#include <bits/stdc++.h>
#define int long long
using namespace std;

const int NR = 5000, MOD = 998244353;
int C, T, ans;
int n, m, a[NR + 7], mul[NR + 7];
int c[NR + 7][NR + 7];

bool cmp(int u, int v)
{
    return u > v;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c[0][0] = 1, c[1][0] = 1, c[1][1] = 1;
    for(int i = 2; i <= 5000; i++)
    {
        c[i][0] = 1;
        for(int j = 1; j <= i; j++)
            c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % MOD;
    }

    mul[0] = 1;
    for(int i = 1; i <= 5000; i++)
        mul[i] = (mul[i - 1] * 2) % MOD;
    cin >> C >> T;
    while(T--)
    {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        sort(a + 1, a + n + 1, cmp);
        int id1 = 1, id = 1, cnt = 0, cntt = 0;
        int l = 0, r = 0, id2 = 0;
        for(int i = 1; i <= n; i++)
        {
            id1 = id, cnt = 0, cntt = 1;
            l = i - 1;
            while(a[i + 1] == a[i] && (i + 1) <= n)
            {
                i++, cntt++;
            }
            while(a[id1 + 1] * 2 > a[i] && (id1 + 1) <= n)
            {
                id1++;
            }
            id = id1;
            while(a[id1 + 1] * 2 == a[i] && (id1 + 1) <= n)
            {
                id1++, cnt++;
            }
            r = n - id1;
            for(int j = 0; j <= cntt - 1; j++)
            {
                for(int p = 1; p <= id - i; p++)
                {
                    for(int k = m - 1 - (l + p + j); k >= m - 1 - (l + p + j) - (cntt - j - 1) * 2; k -= 2)
                    {
                        if(k < 0) break;
                        int id2 = 1, sum = 0;
                        for(int q = 0; q <= r - 1; q++)
                            sum = (sum + mul[q]) % MOD;
                        for(int s = 1; s <= id - i; s++)
                        {
                            if(id1 + id2 >= n + 1)
                            {
                                ans = (ans + (((((c[l][k] * c[cntt][j]) % MOD) * c[id - i - s][p - 1]) % MOD)) % MOD) % MOD;
                                continue;
                            }
                            while(a[id - s + 1] + a[id1 + id2] >= a[i])
                            {
                                sum = ((sum - mul[r - id2]) % MOD + MOD) % MOD;
                                id2++;
                            }
                            ans = (ans + (((((c[l][k] * c[cntt][j]) % MOD) * c[id - i - s][p - 1]) % MOD) * (sum + 1)) % MOD) % MOD;
                        }
                    }

                }
            }
        }
        cout << ((mul[n] - ans) % MOD + MOD) % MOD  << endl;
    }
    return 0;
}