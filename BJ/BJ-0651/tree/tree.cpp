#include<iostream>
#include<vector>
using namespace std;
#define int long long
const int N = 8005;
const int inf = 9e18;

int n,m,ans,son[N],sz[N],dp[N],dep[N];
vector<int> g[N];

void dfs(int x,int fa)
{
    sz[x] = 1; son[x] = 0;
    dep[x] = dep[fa] + 1;
    for(auto v : g[x])
        dfs(v,x), sz[x] += sz[v];
    for(auto v : g[x])
        if(sz[son[x]] < sz[v]) son[x] = v;
}

void work1(int x)
{
    dp[x] = 0;
    for(auto v : g[x])
    {
        work1(v);
        dp[x] = max(dp[x],dp[v]+1);
    }
    ans += dp[x] + 1;
}

void work2(int x)
{
    ans += sz[x];
    if(g[x].size() == 0) return ;
    work2(son[x]);
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int ttt; cin >> ttt;
    while(ttt--)
    {
        cin >> n >> m; ans = 0; sz[0] = -inf; dep[0] = -1;
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=2;i<=n;i++)
        {
            int x; cin >> x;
            g[x].push_back(i);
        }
        dfs(1,0);
        if(m == 2)
        {
            int ccc = 0;
            for(int i=1;i<=n;i++) if(dep[i] == 1 && g[i].size()) ccc++;
            // cout << sz[son[1]] << " " << n << " " << ccc << '\n';
            cout << sz[son[1]] + n + ccc << '\n';
            continue;
        }
        int res = 0;
        for(int i=0;i<=m;i++)
        {
            ans = 0;
            work1(1);
            res = max(res,ans);
            ans = 0;
            work2(1);
            res = max(res,ans);
        }
        cout << res << '\n';
    }
    return 0;
}
