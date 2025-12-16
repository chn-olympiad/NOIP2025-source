#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <string>
#include <cstring>
#include <vector>
#include <queue>
#include <map>
#include <set>
#include <stack>
using namespace std;
#define int long long
int read()
{
    int res = 0, f = 1;
    char s = getchar();
    while (s < '0' || s > '9')
    {
        if (s == '-') f = -1;
        s = getchar();
    }
    while ('0' <= s && s <= '9')
    {
        res = (res << 1) + (res << 3) + (s ^ 48);
        s = getchar();
    }
    return res * f;
}
void write(int x)
{
    if (x < 10)
    {
        putchar(x + '0');
        return ;
    }
    write(x / 10);
    putchar(x % 10 + '0');
}
void wt(int x, bool o = 1)
{
    if (x < 0) putchar('-'), x = -x;
    write(x);
    putchar(o ? '\n' : ' ');
}
#define rd read()
#define pii pair<int,int>
#define ptc putchar('\n');
#define fileio(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);

const int N = 5e3 + 10;
const int MOD = 998244353;
const int Fill = 0x3f3f3f3f;
const int INF = 0x7fffffff;

int n, m, ans;
int a[N], pow_[N];

bool cmp(int x, int y)
{
    return x > y;
}
void solveA()
{
    int i, j;
    int ans = 0;
    sort(a + 1, a + n + 1, cmp);
    int pos = 0;
    for (i = 1; i <= n; i++)
    {
        if (a[i] > a[i + 1] * 2)
        {
            ans += pow_[n - i];
            pos = i; // 最后一个连续2
            break;
        }
    }
    for (i = 1; i <= n; i++)
    {
        for (j = i + 1; j <= n; j++)
        {
            if (i > pos && j > pos) continue;
            int z = a[min(1ll, i - 1)];
            if (a[i] + a[j] >= z)
            {
                if (a[i] * 2 > z)
                {
                    ans += pow_[n - j];
                }
            }
        }
    }
    wt(pos);
    for (i = 2; i <= pos; i++)
    {
        if (a[i] * 2 >= a[1])
        {
            ans++;
        }
    }
    wt(ans);
}


bool f[N];
struct node
{
    double wei;
    int v, id;
    int w;
    bool operator<(const node &t) const
    {
        if (wei == t.wei)
        {
            if (v == t.v)
            {
                return id < t.id;
            }
            return v > t.v;
        }
        return wei > t.wei;
    }
}tmp[N];
int dp[N];
// int tmp1[N], tmp2[N];
bool chk()
{
    int top = m;
    int i, j;
    int ans1 = 0, ans2 = 0;
    for (i = 1; i <= n; i++)
    {
        // wt(f[i], 0);
        tmp[i] = {a[i] * 1.0 / double(f[i] + 1.0), a[i], i, f[i] + 1};
    }
    // cout << endl;
    sort(tmp + 1, tmp + n + 1);
    for (i = 1; i <= n; i++)
    {
        // cout << tmp[i].wei << ' ' << tmp[i].v << ' ' << tmp[i].id << ' ' << tmp[i].w << endl;
        if (top - tmp[i].w >= 0)
        {
            ans1 += tmp[i].v;
            top -= tmp[i].w;
        }
    }
    // cout << ans1 << endl;
    for (i = 0; i <= m + 2; i++)
    {
        dp[i] = 0;
    }
    for (i = 1; i <= n; i++)
    {
        for (j = m; j >= 0; j--)
        {
            if (j - f[i] - 1 >= 0)
            {
                dp[j] = max(dp[j], dp[j - f[i] - 1] + a[i]);
            }
        }
    }
    for (i = 0; i <= m; i++)
    {
        ans2 = max(ans2, dp[i]);
    }
    // wt(ans2);
    // cout << endl;
    return ans1 == ans2;
}
void dfs(int pos)
{
    if (pos == n + 1)
    {
        ans += chk();
        return ;
    }
    f[pos] = 0;
    dfs(pos + 1);
    f[pos] = 1;
    dfs(pos + 1);
    f[pos] = 0;
}
void solvestd()
{
    int i, j;
    dfs(1);
    wt(ans);
}

signed main()
{
    int i, j;
     fileio("sale");
    int c = rd, T = rd;
    pow_[0] = 1;
    for (i = 1; i <= N - 5; i++)
    {
        pow_[i] = pow_[i - 1] * 2ll % MOD;
    }
    while (T--)
    {
        ans = 0;
        n = rd, m = rd;
        for (i = 1; i <= n; i++)
        {
            a[i] = rd;
        }
        if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
        {
            solveA();
            continue;
        }
        solvestd();
    }
}
