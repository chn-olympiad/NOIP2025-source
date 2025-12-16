#include <bits/stdc++.h>
#define int long long
#define gc getchar
#define gcu getchar_unlocked
using namespace std;

int constexpr mod = 998244353;

int rd()
{
    int f = 1, x = 0; char c = gc();
    for(;!isdigit(c); c = gc()) if(c == '-') f = -1;
    for(;isdigit(c); c = gc()) x = x * 10 + (c ^ 48);
    return f * x;
}

int qpow(int a, int b)
{
    a %= mod;
    int mul = 1;
    while(b)
    {
        if(b & 1) mul = mul * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return mul;
}

int c, t;
int n, m;
int a[5005];

int work()
{
    int res = 0;
    int dp[50];
    pair<int, int> q[50];
    if(c == 18) return qpow(2, n);
    // for(int i = 1; i <= n; i++)
    for(int i = 0; i < (1 << n); i++)
    {
        int k = m, sum = 0;
        for(int i = 0; i <= m; i++) dp[i] = 0;
        for(int j = 1; j <= n; j++) q[j] = {a[j] / ((i & (1 << (j-1))) ? 2 : 1), ((i & (1 << (j-1))) ? 2 : 1)};
        sort(q + 1, q + n + 1);
        for(int j = 1; j <= n / 2; j++) swap(q[j], q[n-j + 1]);
        for(int j = 1; j <= n && k; j++)
        {
            if(q[j].second == 2)
            {
                // cout << t.first << " " << k << "\n";
                if(k >= 2) k -= 2, sum += q[j].first * 2;
            }
            else
            {
                sum += q[j].first, k -= 1;
            }
        }
        for(int j = 1; j <= n;  j++)
        {
            for(int k = m; k >= ((i & (1 << (j-1))) ? 2 : 1); k--) 
                dp[k] = max(dp[k], dp[k - ((i & (1 << (j-1))) ? 2 : 1)] + a[j]);
        }
        if(sum >= dp[m]) res++;
    }
    return res;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = rd(), t = rd();
    while(t--)
    {
        n = rd(), m = rd();
        for(int i = 1; i <= n; i++) a[i] = rd() * 2;
        cout << work() << "\n";
    }
    return 0;
}