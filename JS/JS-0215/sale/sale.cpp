#include <bits/stdc++.h>
#define ll long long
using namespace std;

template < typename T >
void read(T &x)
{
    x = 0;
    bool flg = 0;
    char c;
    while ((c = getchar()) < 48 || c > 57)
        if (c == '-') flg = 1;
    do
    {
        x = (x << 1) + (x << 3) + (c ^ 48);
    } while ((c = getchar()) > 47 && c < 58);
    if (flg) x = -x;
}

int OUTPUT[45];

template < typename T >
void write(T x)
{
    if (x < 0)
    {
        putchar('-');
        x = -x;
    }
    int len = 0;
    do
    {
        OUTPUT[++len] = (x % 10) | 48;
        x /= 10;
    } while (x);
    while (len)
        putchar(OUTPUT[len--]);
}

template < typename T >
void writesp(T x)
{
    write(x);
    putchar(32);
}

template < typename T >
void writeln(T x)
{
    write(x);
    putchar(10);
}

const int N = 5005, P = 998244353;
int n, m, ans, pw[N], a[N], c[N][N], f[N][N], s[N], abc[N];
pair < int, int > b[N];

void Add(int &x, int y)
{
    x += y;
    if (x >= P) x -= P;
}

int l1, l2;
int orz[N], d[N], e[N], s1[N], s2[N], h[N];

bool cmp(int x, int y)
{
    if ((ll)a[x] * orz[x] == (ll)a[y] * orz[y])
    {
        if (a[x] > a[y]) return 1;
        if (a[x] < a[y]) return 0;
        return x < y;
    }
    return a[x] * orz[x] > a[y] * orz[y];
}

void dfs(int dep)
{
    if (dep > n)
    {
        for (int i = 1; i <= l1; ++i)
            s1[i] = s1[i - 1] + d[i];
        for (int i = 1; i <= l2; ++i)
            s2[i] = s2[i - 1] + e[i];
        long long a1 = 0, a2 = 0;
        for (int i = 1; i <= l2 && (i * 2) <= m; ++i)
            a1 = max(a1, s2[i] + (ll)s1[min(m - i * 2, n)]);
        for (int i = 1; i <= n; ++i)
            h[i] = 1;
        sort(h + 1, h + n + 1, cmp);
        int sum = m;
        for (int i = 1; i <= n && sum > 0; ++i)
            if (sum >= 3 - orz[h[i]])
            {
                sum -= 3 - orz[h[i]];
                a2 += a[h[i]];
            }
        if (a1 == a2) ++ans;
        return;
    }
    d[++l1] = a[dep];
    orz[dep] = 2;
    dfs(dep + 1);
    --l1;
    d[++l2] = a[dep];
    orz[dep] = 1;
    dfs(dep + 1);
    --l2;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int Z, T;
    read(Z);
    read(T);
    pw[0] = 1;
    for (int i = 1; i <= 5000; ++i)
        pw[i] = (pw[i - 1] * 2) % P;
    c[0][0] = 1;
    for (int i = 1; i <= 5000; ++i)
    {
        c[i][0] = 1;
        for (int j = 1; j <= i; ++j)
        {
            c[i][j] = c[i - 1][j] + c[i - 1][j - 1];
            if (c[i][j] >= P) c[i][j] -= P;
        }
    }
    while (T--)
    {
        ans = 0;
        read(n);
        read(m);
        for (int i = 1; i <= n; ++i)
            read(a[i]);
        sort(a + 1, a + n + 1, greater < int > ());
        // if (n <= 10)
        // {
        //     dfs(1);
        //     writeln(ans);
        //     continue;
        // }
        // if (m == 2)
        // {
            
        //     continue;
        // }
        f[0][0] = 1;
        s[0] = 1;
        for (int i = 1; i <= n; ++i)
        {
            s[i] = 0;
            // for (int j = 0; j <= i; ++j)
            //     f[i][j] = 0;
        }

        for (int i = 1; i <= n; ++i)
        {
            for (int j = i; j; --j)
            {
                f[j][i] = s[j - 1];
                Add(s[j], f[j][i]);
            }
                int lft = i + 1, rgh = n, idx = n + 1;
                while (lft <= rgh)
                {
                    int md = (lft + rgh) >> 1;
                    if (a[md] <= (a[i] >> 1))
                    {
                        idx = md;
                        rgh = md - 1;
                    }
                    else lft = md + 1;
                }
            if (/*i != n && */m - i >= 1 && m - i <= i)
            {
                ans = (ans + (ll)s[m - i]/*f[m - i][i]*/ * pw[n - idx + 1]) % P;
            }
            if (/*i != n && */m - 1 - i >= 1 && m - 1 - i <= i) Add(ans, s[m - 1 - i]/* * (1ll + n - i) % P*/);
        }
        // writesp(ans);
        int len = 1;
        b[1] = make_pair(a[1], 1);
        for (int i = 2; i <= n; ++i)
            if (a[i] == b[len].first) ++b[len].second;
            else b[++len] = make_pair(a[i], 1);
        abc[0] = 0;
        for (int i = 1; i <= len; ++i)
            abc[i] = abc[i - 1] + b[i].second;
        if (m <= n) Add(ans, pw[n - m]);
        // Add(ans, pw[max(n - m, 0)]);
        if (m - 1 <= n) Add(ans, 1);
        // if (m > n) Add()
        // writeln(ans);
        for (int i = 1; i <= len; ++i)
        {
            // int lft = i + 1, rgh = len, idx = len + 1;
            // while (lft <= rgh)
            // {
            //     int md = (lft + rgh) >> 1;
            //     if (b[md].first <= (b[i].first >> 1))
            //     {
            //         idx = md;
            //         rgh = md - 1;
            //     }
            //     else lft = md + 1;
            // }
            for (int j = i + 1; j <= len; ++j)
            {
                if ((b[j].first << 1) <= b[i].first)
                {
                    if (abc[i - 1] == m - 1) Add(ans, pw[n - abc[j - 1] - 1]);
                }
                else
                {
                    for (int k = 1; k <= b[i].second; ++k)
                        for (int l = 1; l <= b[j].second; ++l)
                        {
                            if (m - abc[i - 1] - (k - 1) - l < 0) break;
                            ans = (ans + (ll)c[abc[j - 1] - abc[i - 1] - k][m - abc[i - 1] - (k - 1) - l] * pw[n - abc[j - 1] - l]) % P;
                            if (m - 1 - abc[i - 1] - (k - 1) - l >= 0)
                            {
                            ans = (ans + (ll)c[abc[j - 1] - abc[i - 1] - k][m - 1 - abc[i - 1] - (k - 1) - l]/* * (1ll + n - abc[j - 1] - l) % P*/) % P;
                            }
                        }
                }
                /*
                else if ((b[j].first << 1) == b[i].first)
                {
                    
                    // for (int k = 1; k <= b[i].second; ++k)
                        // for (int l = 1; l <= b[j].second; ++l)
                            // ;
                }
                else
                {
                    // for (int k = max(abc[i - 1] + b[i].second - m + 1, 1); k <= b[i].second; ++k)
                    // {
                    //     if (abc[i - 1] + k >= m) break;
                    //     // abc[i - 1] + b[i].second - m + 1 <= k
                    //     for (int l = 1; l <= b[j].second; ++l)
                    //     {
                    //         if (abc[i] + l > m) break;
                    //         // if (m - abc[i - 1] - (b[i].second - k) - l < 0) break;
                    //         ans = (ans + (ll)c[abc[j - 1] - abc[i]][m - abc[i - 1] - (b[i].second - k) - l] * pw[n - abc[j - 1] - l]) % P;
                    //     }
                    // }
                }*/
            }
            // if (abc[idx - 1] > m)
            // {
            //     for (int j = 1; j <= b[i].second; ++j)
            //         Add(ans, c[abc[idx - 1] - abc[i - 1] - j][m - abc[i - 1] - (j - 1)]);
            // }
            // if (idx <= len && (b[idx].first << 1) == b[i].first)
            // {
                
            // }
        }
        for (int i = n; i <= m - 2; ++i)
            if (i - n <= n) Add(ans, c[n][i - n]);
        writeln(ans);
    }
    return 0;
}
