#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e5+10;
vector<int> gra[maxn];
void dfs(int u,int p)
{
    for(int v:gra[u])
    {
        if(v!=p)
        {
            dep[v]=dep[u]+1;
            dfs(v,u);
        }
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%lld",&t);
    while(t--)
    {
        int n,m;
        scanf("%lld%lld",&n,&m);
        for(int i=2; i<=n; ++i)
        {
            int p;
            scanf("%lld",&p);
            gra[p].emplace_back(i);
            gra[i].emplace_back(p);
        }
        dfs(1,0);
        int maxx=0;
        for(int i=1; i<=n; ++i)
        {
            maxx=max(maxx,dep[i]);
        }
        printf("%lld\n",(1+n)*n/2);
        

    }

    return 0;
}