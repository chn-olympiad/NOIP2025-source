#include <bits/stdc++.h>
using namespace std;

vector <int> v[45];
int T, n, m, ans, p[45], a[45];
int b[45][45];

void dfs(int x)
{
    if(x == 0)
    {
        int now = 0;
        for(int i = 1; i <= n; i++)
        {
            for(int j = 0; j <= n; j++)
            {
                if(b[i][j])  now++;
                else  break;
            }
        }
        ans = max(ans, now);
        return;
    }
    for(int i = 0; i < n; i++)
    {
        if(b[x][i] > 0)  continue;
        b[x][i]++;
        for(int j = 0; j <= n; j++)
        {
            b[p[x]][j] += b[x][j];
        }
        dfs(x - 1);
        for(int j = 0; j <= n; j++)
        {
            b[p[x]][j] -= b[x][j];
        }
        b[x][i]--;
    }
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

    scanf("%d", &T);
    for(int tt = 1; tt <= T; tt++)
    {
        scanf("%d%d", &n, &m);
        ans = 0;
        //for(int i = 1; i <= n; i++)  v[i].clear();
        for(int i = 2; i <= n; i++)
        {
            scanf("%d", &p[i]);
            //v[p[i]].push_back(i);
        }
        dfs(n);
        printf("%d\n", ans);
    }

	return 0;
}
