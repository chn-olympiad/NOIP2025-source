#include<bits/stdc++.h>

using namespace std;
const int N = 2e4 + 10;
int h[N], ne[N], e[N], idx;
int m, n;
bool st[N];
void add(int a, int b)
{
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}
int child[N];
int son[N];
int sz[N];
int cnt[N];
bool ch[N];
int dep[N];
int sondep[N];
void dfs1(int u, int f)
{
    sz[u] = 1;
    dep[u] = dep[f] + 1;
    for(int i = h[u]; ~i; i = ne[i])
    {
        int j = e[i];
        if(j == f) continue;
        child[u] ++ ;
        dfs1(j, u);
        sz[u] += sz[j];
        if(sz[son[u]] < sz[j]) son[u] = j;
    }
    if(child[u] == 0) st[u] = true;
}
int num[N];
int tot[N];
bool bj[N];

void dfs2(int u, int f, int tp)
{
    if(st[u])
    {
        cnt[u] = num[tp];
        num[tp] ++ ;
        return ;
    }
    if(son[u]) dfs2(son[u], u, tp);
    for(int i = h[u]; ~i; i = ne[i])
    {
        int j = e[i];
        if(j == f || j == son[u]) continue;
        dfs2(j, u, j);
        if((1 + tot[j]) * (sz[j] + sondep[j] - dep[j])/ 2 <= dep[u]) num[tp] += sz[j];
        else bj[j] = true;
    }
    cnt[u] = num[tp];
    num[tp] ++ ;
}
void dfs3(int u, int f)
{
    if(st[u])return ;
    int z = 0;
    for(int i = h[u]; ~i; i = ne[i])
    {
        int j = e[i];
        if(j == f) continue;
        if(st[j]) z = 1;
        dfs3(j, u);
        tot[u] += tot[j];
    }
    tot[u] += z;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T -- )
    {
        memset(sz, 0, sizeof sz);
        memset(bj, false, sizeof bj);
        memset(tot, 0, sizeof tot);
        memset(ch, false, sizeof ch);
        int ans = 0;
        memset(child, 0, sizeof child);
        idx = 0;
        memset(h, -1, sizeof h);
        cin >> n >> m;
        memset(cnt, 0, sizeof cnt);
        memset(st, false, sizeof st);
        memset(son, 0, sizeof son);
        memset(num, 0, sizeof num);
        for(int i = 2; i <= n; i ++ )
        {
            int p;
            cin >> p;
            add(p, i), add(i, p);
        }
        dfs1(1, 0);
        dfs3(1, 0);
        bj[1] = true;
        for(int i = 1; i <= n; i ++ )
        {
            int p = i;
            while(p != 0)
            {
                sondep[i] = dep[son[p]];
                p = son[p];
            }
        }
        dfs2(1, 0, 1);
  //      for(int i = 1; i <= n; i ++ ) cout << st[i] <<" ";
 //       puts("");
        for(int i = 1; i <= n; i ++ )
        {
            if(bj[i])
            {
                int p = i;
                while(son[p] != 0)
                {
                    ans += cnt[p] + 1;
                    p = son[p];
                }
                ans ++ ;
            }
        }
        cout << ans << endl;
    }
}
