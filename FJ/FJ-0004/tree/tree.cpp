#include <cstdio>
#include <cstring>
#include <algorithm>
#define N 4005
#define M 55
#define N0 365
using namespace std;

bool ST;

int T, n, m, siz[N], dep[N], f[N][M][M], F[N0][N0][N0], g[2];
int tot, head[N], nxt[N * 2], ver[N * 2];

int getmx (int &x, int y) {return x = max (x, y);}

void insert (int x, int y)
{
    ver[++ tot] = y, nxt[tot] = head[x], head[x] = tot;
    return ;
}

void dfs (int x)
{
    siz[x] = 1;
    for (int i = head[x], y; i; i = nxt[i])
    {
        dep[y = ver[i]] = dep[x] + 1, dfs (y), siz[x] += siz[y];
    }
    return ;
}

void dp1 (int x)
{
    if (!head[x])
    {
        for (int i = 0; i <= dep[x]; i ++)
        {
            getmx (f[x][i][0], dep[x] - i + 1);
            for (int j = dep[x] - i + 2; j <= m; j ++)
            {
                getmx (f[x][i][j], j);
            }
            for (int j = 1; j <= m; j ++)
            {
                getmx (f[x][i][j], f[x][i][j - 1]);
            }
        }
        return ;
    }
    for (int i = head[x], y; i; i = nxt[i])
    {
        dp1 (y = ver[i]);
    }
    for (int j = 0; j <= dep[x]; j ++)
    {
        for (int k = 0; k <= m; k ++)
        {
            memset (g, 0xc0, sizeof g);
            g[0] = 0;
            for (int i = head[x]; i; i = nxt[i])
            {
                int y = ver[i];
                getmx (g[1], max (g[1] + f[y][dep[y]][k], g[0] + f[y][j][k]));
                getmx (g[0], g[0] + f[y][dep[y]][k]);
            }
            f[x][j][k] = g[1] + k;
        }
        for (int k = 1; k <= dep[x] - j + 1; k ++)
        {
            getmx (f[x][j][0], f[x][j][k]);
        }
        for (int k = 1; k <= m; k ++)
        {
            getmx (f[x][j][k], f[x][j][k - 1]);
        }
        // for (int k = 0; k <= m; k ++)
        // {
        //     printf ("%d %d %d: %d\n", x, j, k, f[x][j][k]);
        // }
    }
    return ;
}

void dp2 (int x)
{
    if (!head[x])
    {
        for (int i = 0; i <= dep[x]; i ++)
        {
            getmx (F[x][i][0], dep[x] - i + 1);
            for (int j = dep[x] - i + 2; j <= m; j ++)
            {
                getmx (F[x][i][j], j);
            }
            for (int j = 1; j <= m; j ++)
            {
                getmx (F[x][i][j], F[x][i][j - 1]);
            }
        }
        return ;
    }
    for (int i = head[x], y; i; i = nxt[i])
    {
        dp2 (y = ver[i]);
    }
    for (int j = 0; j <= dep[x]; j ++)
    {
        for (int k = 0; k <= m; k ++)
        {
            memset (g, 0xc0, sizeof g);
            g[0] = 0;
            for (int i = head[x]; i; i = nxt[i])
            {
                int y = ver[i];
                getmx (g[1], max (g[1] + F[y][dep[y]][k], g[0] + F[y][j][k]));
                getmx (g[0], g[0] + F[y][dep[y]][k]);
            }
            F[x][j][k] = g[1] + k;
        }
        for (int k = 1; k <= dep[x] - j + 1; k ++)
        {
            getmx (F[x][j][0], F[x][j][k]);
        }
        for (int k = 1; k <= m; k ++)
        {
            getmx (F[x][j][k], F[x][j][k - 1]);
        }
        // for (int k = 0; k <= m; k ++)
        // {
        //     printf ("%d %d %d: %d\n", x, j, k, F[x][j][k]);
        // }
    }
    return ;
}

bool ED;

int main ()
{
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    // fprintf (stderr, "Memory: %.3lfMB\n", (&ST - &ED) / 1024.0 / 1024);
    scanf ("%d", &T);
    while (T --)
    {
        tot = 0;
        for (int i = 1; i <= n; i ++)
        {
            head[i] = 0;
        }
        scanf ("%d%d", &n, &m), m ++;
        for (int i = 2, x; i <= n; i ++)
        {
            scanf ("%d", &x), insert (x, i);
        }
        dfs (1);
        if (m <= 51)
        {
            memset (f, 0xc0, sizeof f);
            dp1 (1);
            printf ("%d\n", f[1][0][0]);
        }
        else
        {
            memset (F, 0xc0, sizeof F);
            dp2 (1);
            printf ("%d\n", F[1][0][0]);
        }
    }
    return 0;
}