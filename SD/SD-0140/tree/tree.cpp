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

const int N = 8e3 + 10;
const int MOD = 1e9 + 7;
const int Fill = 0x3f3f3f3f;
const int INF = 0x7fffffff;

int n, m, ans, cnt;
int fa[N], v[N];
vector <int> tr[N];


int dfs2(int id)
{
    int res = 0;
    for (int son : tr[id])
    {
        res |= dfs2(son);
    }
    res |= (1 << v[id]);
    for (int i = 0; i <= n; i++)
    {
        if ((res & (1 << i)) == 0)
        {
            cnt += i;
            break;
        }
    }
    return res;
}
int chk()
{
    cnt = 0;
    dfs2(1);
    return cnt;
}
void dfs(int id)
{
    int i;
    if (id == n + 1)
    {
        // for (i = 1; i <= n; i++)
        // {
        //     wt(v[i], 0);
        // }
        int v = chk();
        ans = max(ans, v);
        // ptc;
        // wt(v);
        return ;
    }
    for (i = 0; i <= n; i++)
    {
        v[id] = i;
        dfs(id + 1);
        v[id] = 0;
    }
}

void solve()
{
    int i;
    n = rd, m = rd;
    for (i = 2; i <= n; i++)
    {
        int u = rd;
        tr[u].push_back(i);
    }
    ans = 0;
    dfs(1);
    wt(ans);
}
signed main()
{
    int i, j;
    fileio("tree");
    int T = rd;
    while (T--)
    {
        solve();
    }
}