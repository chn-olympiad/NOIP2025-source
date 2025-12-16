#include <bits/stdc++.h>
#define cyn cin
using namespace std;

int p[8], a[8];
vector <int> s[8];
int cu, ans, n;
bool bl[8][8];

void gts(int u)
{
    bl[u][a[u]] = 1;
    for (int i = 0; i < s[u].size(); i++)
        if (s[u][i] != p[u])
        {
            gts(s[u][i]);
            for (int j = 0; j < n; j++)
                bl[u][j] |= bl[s[u][i]][j];
        }
    for (int i = 0; i <= n; i++)
        if (! bl[u][i])
        {
            cu += i;
            return;
        }
}

void dfs(int u)
{
    if (u > n)
    {
        memset(bl, 0, sizeof bl);
        cu = 0;
        gts(1);
/*        cout << "GET ANS: ";
        for (int i = 1; i <= n; i++)
            cout << a[i] << " ";
        cout << endl;
        cout << "RESULT " << cu << endl;*/
        ans = max(ans, cu);
        return;
    }
    for (int i = 0; i < n; i++)
        a[u] = i,
        dfs(u + 1);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cyn.tie(0);
    cout.tie(0);
    int t, m;
    cyn >> t;
    while (t--)
    {
        cyn >> n >> m;
        for (int i = 1; i <= n; i++)
            s[i].clear();
        for (int i = 2; i <= n; i++)
            cyn >> p[i],
            s[p[i]].push_back(i);
        ans = 0;
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
