#include <bits/stdc++.h>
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

const int mod = 998244353;

inline int ksm(int x, int y)
{
    long long ans = 1, res = x;
    while(y)
    {
        if(y & 1)ans = (ans * res) % mod;
        res = (res * res) % mod;
        y >>= 1;
    }
    return ans;
}

int a[100010];

int c[10010][10010];

int pow2[100010];

void init()
{
    pow2[0] = 1;
    c[0][0] = 1;
    for(int i = 1;i <= 10000;i++)
    {
        pow2[i] = ksm(2, i);
        c[i][0] = c[i][i] = 1;
        for(int j = 1;j < 10000;j++)
        {
            c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]);
            if(c[i][j] > mod)c[i][j] -= mod;
        }
    }
    return;
}

bool cmp(int x, int y)
{
    return x > y;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    init();
    int C, T;
    cin >> C >> T;
    while(T--)
    {
        int n, m;
        cin >> n >> m;
        for(int i = 1;i <= n;i++)cin >> a[i];
        sort(a + 1, a + n + 1, cmp);
        int t1 = 0, t2 = 0;
        long long ans = 0;
        for(int i = 1;i <= n;i++)
        {
            while(t1 + 1 < i && a[t1 + 1] >= a[i])t1++;
            while(t2 + 1 <= n && a[t2 + 1] * 2 > a[i])t2++;
            int t3 = n + 1;
            for(int j = t1 + 1;j <= t2;j++)
            {
                while(t3 - 1 > i && a[t3 - 1] < a[i] - a[j])t3--;
                if(a[j] == a[i])continue;
                // cout << i << ' ' << j << ' ' << t1 << ' ' << t3 << " ";
                //t2-t1 1/0
                //t1 1/2
                // cout << min(t1, j - 1) + max(0ll, j - 1 - (j > i) - t1) << ' ' << m - 1 - (j > t1) - t1 - max(0ll, t1 - j) << ' ' << sum << '\n';
                ans += 1ll * c[min(t1, j - 1) + max(0, j - 1 - (j > i) - t1)][m - 1 - (j > t1) - t1 - max(0, t1 - j)] * pow2[2, n - t3 + 1];
                ans %= mod;
            }
        }
        ans = (ksm(2, n) - ans + mod) % mod;
        // cout << ans << '\n';
        cout << (ans % mod + mod) % mod << "\n";
    }
    return 0;
}