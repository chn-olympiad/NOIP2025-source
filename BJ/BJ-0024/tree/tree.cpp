#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <queue>
#include <set>
#include <map>
#include <bitset>
#include <iomanip>
#include <functional>
#include <numeric>
#include <ctime>
#include <random>
#include <chrono>
#include <cassert>

typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef unsigned int uint;

using namespace std;

namespace FastIO
{
    const int MAXSIZE = 1 << 20;
    char buf[MAXSIZE], *p1, *p2;
    #define gc (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, MAXSIZE, stdin), p1 == p2) ? EOF : *p1++)
    template <typename T>
    inline void read(T &x)
    {
        x = 0; char ch = gc; bool f = 0;
        while (ch < '0' || ch > '9') { if (ch == '-') f = 1; ch = gc; }
        while (ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc;
        if (f) x = -x;
    }
} using FastIO::read;

const int MAXN = 4010, MAXM = 810;

int n, m, fa[MAXN];
vector <int> e[MAXN];

int f[MAXN][MAXN], g[MAXN][MAXN], sz[MAXN];
int hf[MAXN], hg[MAXN];
void dfs(int u)
{
    sz[u] = 1, f[u][0] = 0, f[u][1] = 0, g[u][0] = 0, g[u][1] = 0;
    for (auto v : e[u])
    {
        dfs(v);
        for (int i = 0; i <= sz[u] + sz[v]; i++) hf[i] = hg[i] = 0;
        for (int i = 0; i <= sz[u]; i++)
            for (int j = 0; j <= sz[v]; j++)
            {
                hf[i + j] = max(hf[i + j], f[u][i] + g[v][j]);
                hf[i + j] = max(hf[i + j], g[u][i] + f[v][j]);
                hg[i + j] = max(hg[i + j], g[u][i] + g[v][j]);
            }
        sz[u] += sz[v];
        for (int i = 0; i <= sz[u]; i++) f[u][i] = hf[i], g[u][i] = hg[i];
    }
    for (int i = 0; i <= sz[u]; i++) f[u][i] += i;
    for (int i = 0; i <= sz[u]; i++) g[u][0] = max(g[u][0], f[u][i]);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int T; read(T);
    while (T--)
    {
        read(n), read(m);
        for (int i = 1; i <= n; i++)
        {
            e[i].clear();
        }
        for (int i = 2; i <= n; i++) read(fa[i]), e[fa[i]].push_back(i);
        dfs(1);
        cout << g[1][0] << "\n";
    }
    return 0;
}