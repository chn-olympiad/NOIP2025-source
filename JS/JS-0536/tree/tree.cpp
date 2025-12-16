#include <bits/stdc++.h>
using namespace std;
#define int long long
// clang-format off
#define lup(i,a,b) for(int (i)=(a);(i)<=b;(i)++)
#define ldn(i,a,b) for(int (i)=(a);(i)>=b;(i)--)
// clang-format on
int read();
void write(int, char = '\n');
constexpr int MAX_N = 8005;
struct Edge
{
    int to;
    int nxt;
} edge[MAX_N * 2];
int head[MAX_N], ecnt, vis[MAX_N], a[MAX_N], sz[MAX_N], fa[MAX_N],dep[MAX_N],wc[MAX_N],l;
void addedge(int u, int v)
{
    ecnt++;
    edge[ecnt].to = v;
    edge[ecnt].nxt = head[u];
    head[u] = ecnt;
}
int t, n, m;
void dfs1(int pos,int d)
{
    dep[pos]=d;
    sz[pos] = 1;
    vis[pos] = 1;
    int f=1;
    for (int i = head[pos]; i; i = edge[i].nxt)
    {
        int v=edge[i].to;
        if (!vis[v])
        {
            dfs1(v,d+1);
            sz[pos] += sz[v];
            if(sz[v]>sz[wc[pos]])wc[pos]=i;
            f=0;
        }
    }
    if(f)l++;
}
void dfs2(int pos)
{
    for (int i = head[pos]; i; i = edge[i].nxt)
    {
        int v=edge[i].to;
        if (!vis[v])
        {
            dfs2(v);
            sz[pos] += sz[v];
        }
    }
}
signed main()
{
#ifndef DEBUG_LOCALLY
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif
    t = read();
    while (t--)
    {
        n = read();
        m = read();
        memset(head, 0, sizeof head);
        memset(vis, 0, sizeof vis);
        memset(fa, 0, sizeof fa);
        memset(dep, 0, sizeof dep);
        memset(wc, 0, sizeof wc);
        l=0;
        ecnt = 0;
        lup(i, 2, n)
        {
            int p = read();
            addedge(i, p);
            addedge(p, i);
        }
        dfs1(1,0);
        if(m==1)write(n-1);
        else if(m<=2)write(l+sz[wc[1]]);
    }
    return 0;
}
int read()
{
    int _read_flag = 1, _read_data = 0;
    static char _read_ch = getchar();
    while (_read_ch > '9' || _read_ch < '0')
    {
        if (_read_ch == '-')
            _read_flag = -1;
        _read_ch = getchar();
    }
    while (_read_ch <= '9' && _read_ch >= '0')
    {
        _read_data = _read_ch - '0' + _read_data * 10;
        _read_ch = getchar();
    }
    return _read_data * _read_flag;
}
void write(int _write_data, char _write_end)
{
    short _write_digit[25], _write_count = 0;
    if (_write_data == 0)
    {
        putchar('0');
        putchar(_write_end);
        return;
    }
    if (_write_data < 0)
    {
        _write_data = -_write_data;
        putchar('-');
    }
    while (_write_data)
    {
        _write_count++;
        _write_digit[_write_count] = _write_data % 10;
        _write_data /= 10;
    }
    ldn(i, _write_count, 1) putchar(_write_digit[i] + '0');
    putchar(_write_end);
}