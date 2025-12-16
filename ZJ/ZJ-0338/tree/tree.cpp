#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn = 8e3 + 10;
vector<int> gra[maxn];
int a[maxn];
int n , m;
int ans = 0;
int val[maxn];
int dep[maxn];
int mx[maxn];
void dfs(int u)
{
    int x = 0;
    mx[u] = dep[u];
    for(int v : gra[u])
    {
        dep[v] = dep[u] + 1;
        dfs(v);
        siz[u] += siz[v];
        mx[u] = max(mx[u] , mx[v]);
    }
    siz[u] += mx[u] - dep[u] + 1;
}
void solve()
{
    dfs(1);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%lld",&t);
    while(t--)
    {

        scanf("%lld%lld",&n,&m);
        for(int i = 1; i <= n; ++i)
        {
            gra[i].clear();
        }
        int x;
        for(int i = 1; i < n; ++i)
        {
            scanf("%lld",&x);
            gra[x].push_back(i);
        }
        if(m == 2)
        {
            printf("%lld\n",n + 1);
        }
        else if(m == n - 1)
        {
            printf("%lld\n",(1 + n) * n / 2);
        }
        else
        {
            for(int i = 1; i <= 1000; ++i)
            {
                solve();
            }
            ans = siz[1];
            printf("%lld\n",ans);
        }
    }
    return 0;
}
