#include <bits/stdc++.h>

using namespace std;

const int N = 8010;

int n, a[N];
int h[N], to[N << 1], nxt[N  << 1], tot;

void add(int u, int v)
{
    to[ ++ tot] = v, nxt[tot] = h[u], h[u] = tot;
    return; 
}

int getans(int u)
{
    for (int i = h[u]; i; i = nxt[i])
    {
        getans(v);
    }
    
}

void dfs(int u, int a[N])
{
    if (u == n + 1)
    {
        getans(u);
        return;
    }
    for (int i = 0; i <= n; ++ i) a[u] = i, dfs(u + 1, a), a[u] = -1;
    return;

}

int main()
{
    freopen("tree.in", "r",stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    while (T -- )
    {
        scanf("%d", &n);
        for (int i = 1 ; i <= n; ++ i) h[i ]= 0;
        for (int i = 2; i <= n; ++ i)
        {
            int p;
            scanf("%d", &p);
            add(p, i);
        }
        for (int i = 1; i <= n; ++ i) a[i] = -1;
        dfs(1,a );
    }
}