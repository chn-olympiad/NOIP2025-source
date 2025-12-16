#include <iostream>
#include <cstring>
#include <algorithm>
#include <unordered_set>
#include <vector>

using namespace std;

void files()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
}

const int N = 8010;

int n, m;
int p[N], sons[N];
vector<int> son[N];
bool st[N];
int maxsons[N];

void init()
{
    memset(st, false, sizeof st);
    memset(p, 0, sizeof p);
    memset(sons, 0, sizeof sons);
    memset(maxsons, 0, sizeof maxsons);
    for (int i = 0; i < N; i ++ ) son[i].clear();
}

int dfs(int u)
{
    if (!sons[u])
    {
        st[p[u]] = true;
        return 0;
    }

    for (int i = 0; i < son[u].size(); i ++ )
    {
        int j = son[u][i];
        maxsons[u] = max(maxsons[u], dfs(j));
    }

    if (st[u] && !maxsons[u]) maxsons[u] = sons[u] - 1;
    maxsons[u] ++ ;
    return maxsons[u];
}

int main()
{
    files();

    int T;
    scanf("%d", &T);
    while (T -- )
    {
        init();

        scanf("%d%d", &n, &m);
        for (int i = 2; i <= n; i ++ )
        {
            scanf("%d", &p[i]);
//            d[i] = d[p[i]] + 1;
            sons[p[i]] ++ ;
            son[p[i]].push_back(i);
        }

        if (m == 1)
        {
            printf("1");
            continue;
        }
        if (m == 2)
        {
            printf("%d\n", n + 1);
            continue;
        }

        dfs(1);
        int res = 0;
        for (int i = 1; i <= n; i ++ )
        {
//            cout << maxsons[i] << ' ';

            if (st[i])
            {
//                cout << "i: " << i << endl;
                res ++ ;
            }
            if (maxsons[i]) res += maxsons[i] + 1;
        }

        printf("%d\n", res);
    }


    return 0;
}
