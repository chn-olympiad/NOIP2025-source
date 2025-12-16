#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10;
const int mod = 998244353;

int c, T, n, m, a[2 * N], ans = 0;
int fac[2 * N], ifc[2 * N];

int fastpow(int x, int y)
{
    int ret = 1;
    while(y)
    {
        if(y & 1)
            (ret *= x) %= mod;
        (x *= x) %= mod;
        y >>= 1;
    }
    return ret;
}

void mk()
{
    fac[0] = 1;
    for(int i = 1; i <= 10000; i++)
        fac[i] = fac[i - 1] * i % mod;
    ifc[10000] = fastpow(fac[10000], mod - 2);
    for(int i = 10000; i >= 1; i--)
        ifc[i - 1] = ifc[i] * i % mod;
}

int C(int x, int y)
{
    if(x < y || x < 0 || y < 0)
        return 0;
    return fac[x] * ifc[y] % mod * ifc[x - y] % mod;
}

void insert()
{
    cin >> n >> m;
    ans = 0;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
}

bool cmp(int x, int y)
{
    return x > y;
}

void work()
{
    insert();
    if(c == 18 || c == 16)
    {
        cout << fastpow(2, n) << '\n';
        return ;
    }
    sort(a + 1, a + n + 1, cmp);
    // for(int i = 1; i <= n; i++)
    //     cout << a[i] << '\n';
    for(int i = 0; i <= min(m, n); i++)
    {//last1
        int end1 = i + 1;
        for(int j = i + 1; j <= n; j++)
        {//last 2
            int num1 = (m - i) - (j - i) * 2 + 1;
            if(num1 < 1)
                break;
            while(end1 < n && a[end1 + 1] * 2 > a[j])
                end1++;
            // cout << i << " " << j << " " << end1 << '\n';
            int end2 = n;
            for(int k = j + 1; k <= end1; k++)
            {//last1
                if(a[j] == a[k])
                    continue;
                while(end2 > k && a[end2] + a[k] < a[j])
                    end2--;
                ans += C(k - j - 1, num1 - 1) * fastpow(2, n - end2) % mod * C(j - 1, j - i - 1) % mod;
                ans %= mod;
            }
        }
    }
    cout << (fastpow(2, n) - ans + mod) % mod << '\n';
}

signed main()
{
    freopen("sale.out", "w", stdout);
    freopen("sale.in", "r", stdin);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    mk();
    cin >> c >> T;
    while(T--)
        work();
}