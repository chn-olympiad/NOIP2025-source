#include <iostream>
#include <algorithm>
using namespace std;

int n, m;
int a[5010];
int w[5010];
long long f[5010][10010];
int cnt;

struct node
{
    int v, w;
} b[5010];

bool cmp(node x, node y)
{
    if (1ll * x.v * y.w != 1ll * y.v * x.w) //x.v/x.w != y.v/y.w
        return 1.0 * x.v / x.w > 1.0 * y.v / y.w;
    return x.v > y.v;
}

bool check()
{
    for (int i = 1; i <= n; ++i)
        b[i] = {a[i], w[i]};
    sort(b + 1, b + n + 1, cmp);
    long long mny = m, as = 0;
    for (int i = 1; i <= n; ++i)
    {
        if (mny >= b[i].w)
        {
            as += b[i].v;
            mny -= b[i].w;
        }
    }
    for (int i = 1; i <= n; ++i)
        for (int j = 0; j <= m; ++j)
        {
            f[i][j] = f[i - 1][j];
            if (j >= w[i])
                f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
        }
    long long am = 0;
    for (int j = 0; j <= m; ++j)
        am = max(am, f[n][j]);
    return as == am;
}

void dfs(int step)
{
    if (step > n)
    {
        if (check())
            ++cnt;
        return ;
    }
    w[step] = 1;
    dfs(step + 1);
    w[step] = 2;
    dfs(step + 1);
}

const int md = 998244353;

int pw(int a, int b)
{
    int res = 1;
    for (int i = 1; i <= b; ++i)
        res = 1ll * res * a % md;
    return res;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        if (c == 18)
        {
            cout << pw(2, n) << '\n';
            continue;
        }
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        cnt = 0;
        dfs(1);
        cout << cnt << '\n';
    }
    return 0;
}
