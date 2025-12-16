#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=15;

int n, m, ans;
int fa[N], c[N];
vector <int> G[N];

vector <int> v;

void dfs(int u, int fat)
{
    v.push_back(c[u]);
    for(int v : G[u])
        if(v != fat)
            dfs(v, u);
}

int fl[N];

void Solve()
{
    int res = 0;
    for(int i=1; i<=n; i++)
    {
        v.clear();
        memset(fl, 0, sizeof(fl));
        dfs(i, fa[i]);
        for(int x : v)
            fl[x] = 1;
        for(int j=0; j<=6; j++)
        {
            if(!fl[j])
            {
                res += j;
                break;
            }
        }
    }
    ans = max(ans, res);
}

void dfs(int u)
{
    if(u == n+1)
    {
        Solve();
        return ;
    }
    for(int i=0; i<=n-1; i++)
    {
        c[u] = i;
        dfs(u+1);
    }
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T; cin >> T;
    while(T --)
    {
        cin >> n >> m;
        for(int i=1; i<=n; i++)
            G[i].clear();
        for(int i=2; i<=n; i++)
        {
            cin >> fa[i];
            G[i].push_back(fa[i]);
            G[fa[i]].push_back(i);
        }
        dfs(1);
        cout << ans << '\n';
    }
    
    return 0;
}
