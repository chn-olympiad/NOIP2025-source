#include <cstdio>
#include <vector>
#include <cstring>
using namespace std;

const int N = 10;

int f[N];
int v[N];

vector <int> tr[N];

struct node
{
    bool b[N];
};

int n, m, cur = 0, ans = 0, sum = 0;

node dfs(int x,int f)
{
    node t;
    memset(t.b, false, sizeof(t.b));
    t.b[v[x]] = true;
    for (int i = 0; i < tr[x].size(); i++)
    {
        if (tr[x][i] != f)
        {
            node tmp = dfs(tr[x][i], x);
            for (int j = 0; j <= n; j++)
            {
                if (tmp.b[j]) t.b[j] = true;
            }
        }
    }
    for (int i = 0; i <= n; i++)
    {
        if (!t.b[i])
        {
            sum += i;
            break;
        }
    }
    return t;
}

void ff(int x)
{
    if (x == n + 1)
    {
        sum = 0;
        dfs(1, 1);
        ans = max(ans, sum);
        return ;
    }
    for (int i = 0; i < n; i++)
    {
        v[x] = i;
        ff(x + 1);
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    while(T--)
    {
        cur = 0;
        scanf("%d%d", &n, &m);
        for (int i = 2; i <= n; i++)
        {
            scanf("%d", &f[i]);
            tr[f[i]].push_back(i);
            tr[i].push_back(f[i]);
        }
        ff(1);
        printf("%d\n", ans);
        for (int i = 0; i <= n; i++) tr[i].clear();
    }
    return 0;
}