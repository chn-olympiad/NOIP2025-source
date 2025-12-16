#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

int read()
{
    int ret = 0;
    bool neg = false;
    char ch = getchar();
    while (!isdigit(ch))
    {
        if (ch == '-')
        {
            neg = !neg;
        }
        ch = getchar();
    }
    while (isdigit(ch))
    {
        ret = ret * 10 + ch - '0';
        ch = getchar();
    }
    if (neg)
    {
        ret = -ret;
    }
    return ret;
}

void write_x(int x)
{
    if (!x)
    {
        return;
    }
    write_x(x / 10);
    putchar(x % 10 + '0');
}

void write(int x, char END = char(0))
{
    if (!x)
    {
        putchar('0');
    }
    if (x < 0)
    {
        putchar('-');
        x = -x;
    }
    write_x(x);
    putchar(END);
}

struct Graph
{
    int to[16010], nxt[16010], pos[8010], tot;
    Graph(): tot(0) {}
    void resize(int siz)
    {
        tot = 0;
        fill(pos + 1, pos + siz + 1, 0);
    }
    void AddEdge(int u, int v)
    {
        ++tot;
        to[tot] = v;
        nxt[tot] = pos[u];
        pos[u] = tot;
    }
    void NewEdge(int u, int v)
    {
        AddEdge(u, v);
        AddEdge(v, u);
    }
};

int n, m, pa[8010], num[8010], ans;
Graph G;
bool hv[8010][10];

void Hv(int u)
{
    for (int eid = G.pos[u]; eid; eid = G.nxt[eid])
    {
        int v = G.to[eid];
        if (v == pa[u])
        {
            continue;
        }
        Hv(v);
        for (int i = 0; i < n; ++i)
        {
            hv[u][i] |= hv[v][i];
        }
    }
}

void dfs(int pos)
{
    if (pos > n)
    {
        for (int i = 1; i <= n; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                hv[i][j] = (j == num[i]);
            }
        }
        Hv(1);
        int sum = 0;
        for (int i = 1; i <= n; ++i)
        {
            int now = n;
            for (int j = 0; j < n; ++j)
            {
                if (!hv[i][j])
                {
                    now = j;
                    break;
                }
            }
            sum += now;
        }
        ans = max(ans, sum);
        return;
    }
    for (int i = 0; i < n; ++i)
    {
        num[pos] = i;
        dfs(pos + 1);
    }
}

void mex()
{
    n = read();
    m = read();
    G.resize(n);
    for (int i = 2; i <= n; ++i)
    {
        pa[i] = read();
        G.NewEdge(pa[i], i);
    }
    dfs(1);
    write(ans, EOL);
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while (T--)
    {
        mex();
    }
    return 0;
}
