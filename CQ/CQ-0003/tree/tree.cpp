#include <bits/stdc++.h>

using namespace std;

const int N = 8005, M = 805;

int n, m;
int fa[N], la[N], ne[N], en[N], idx;
int d[N], h[N], siz[N];
int t[N][M];
vector<int> f[N][M];
vector<int> son;

inline void Add(int a, int b)
{
    ne[ ++ idx] = la[a];
    la[a] = idx;
    en[idx] = b;
}
inline void DP(int u)
{
    d[u] = d[fa[u]] + 1;
    h[u] = d[u];
    siz[u] = 1;
    for(int i = la[u]; i; i = ne[i])
    {
        int v = en[i];
        DP(v);
        h[u] = max(h[u], h[v]);
        siz[u] += siz[v];
    }
    son.clear();
    for(int i = la[u]; i; i = ne[i])
    {
        son.push_back(en[i]);
    }
    for(int i = 0; i <= d[u]; i ++ )
    {
        t[u][i] = min(i, h[u]);
        f[u][i].resize(t[u][i] + 1);
        int s = i, m = 0;
        for(auto &v : son)
        {
            s += i > t[v][i] ? siz[v] * i : f[v][i][i];
            m = max(m, f[v][i + 1][0] - (i > t[v][i] ? siz[v] * i : f[v][i][i]));
        }
        f[u][i][0] = s + m;
        for(int j = 1; j <= t[u][i]; j ++ )
        {
            m = 0;
            for(auto &v : son)
            {
                m = max(m, (j - 1 > t[v][i] ? siz[v] * i : f[v][i][j - 1]) - (i > t[v][i] ? siz[v] * i : f[v][i][i]));
            }
            f[u][i][j] = s + m;
        }
    }
}

inline void Solve()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i ++ ) la[i] = 0;
    idx = 0;
    for(int i = 2; i <= n; i ++ )
    {
        scanf("%d", &fa[i]);
        Add(fa[i], i);
    }
    DP(1);
    printf("%d\n", f[1][0][0] + n);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T;
    scanf("%d", &T);
    while(T -- ) Solve();
    return 0;
}