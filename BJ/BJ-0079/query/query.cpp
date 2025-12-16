#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int read()
{
    register int x = 0, f = 1;
    register char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

void write(int x)
{
    if(x < 0)putchar('-'), x = -x;
    if(x < 10)
    {
        putchar('0' + x);
        return;
    }
    write(x / 10);
    putchar('0' + x % 10);
    return;
}

int a[100010];
long long ans[100010], sum[100010];

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n, q;
    cin >> n;
    for(int i = 1;i <= n;i++)cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while(q--)
    {
        for(int i = 1;i <= n;i++)ans[i] = -9000000000000000000ll;
        int L, R;
        unsigned long long sum1 = 0;
        cin >> L >> R;
        for(int i = 1;i <= n;i++)
        {
            for(int l = 1;l <= i;l++)
            {
                for(int r = max(i, l + L - 1);r <= min(n, l + R - 1);r++)
                {
                    // cout << l << ' ' << r << ' ' << i << "\n"; 
                    ans[i] = max(ans[i], sum[r] - sum[l - 1]);
                }
            }
            // cout << ans[i] << '\n';
        }
        for(int i = 1;i <= n;i++)
        {
            unsigned long long x = 1ull * (i * ans[i]);
            sum1 ^= x;
        }
        cout << sum1 << "\n";
    }
    return 0;
}