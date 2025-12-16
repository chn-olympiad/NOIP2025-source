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

struct edge
{
    int u, v, nxt;
}e[200010];

int h[100010], cnt;

void addedge(int u, int v)
{
    e[++cnt] = {u, v, h[u]};
    h[u] = cnt;
    return;
}

int fa[100010];

int n, m;

int val[100010];

int dep[100010];

int ans;

int color[100010];

bool hav[110][110];

void calc(int x)
{
    hav[x][color[x]] = 1;
    for(int i = h[x];i;i = e[i].nxt)
    {
        int v = e[i].v;
        if(v == fa[x])continue;
        calc(v);
        for(int j = 0;j <= n;j++)hav[x][j] |= hav[v][j];
    }
    for(int i = 0;i <= n;i++)
    {
        if(!hav[x][i])
        {
            val[x] = i;
            break;
        }
    }
    return;
}

void dfs(int x)
{
    if(x == n + 1)
    {
        calc(1);
        int sum = 0;
        for(int i = 1;i <= n;i++)for(int j = 0;j <= n;j++)hav[i][j] = 0;
        for(int i = 1;i <= n;i++)sum += val[i];
        ans = max(ans, sum);
        return;
    }
    for(int i = 0;i <= n;i++)
    {
        color[x] = i;
        dfs(x + 1);
    }
    return;
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--)
    {
        ans = 0;
        cin >> n >> m;
        for(int i = 2;i <= n;i++)
        {
            cin >> fa[i];
            addedge(fa[i], i);
        }
        dfs(1);
        // int ans = 0;
        // for(int i = 1;i <= n;i++)ans += dep[i];
        cout << ans << "\n";
        // return 0;
        memset(h, 0, sizeof(h));
        memset(e, 0, sizeof(e));
        memset(dep, 0, sizeof(dep));
        memset(fa, 0, sizeof(fa));
        memset(color, 0, sizeof(color));
        cnt = 0;
    }
    return 0;
}