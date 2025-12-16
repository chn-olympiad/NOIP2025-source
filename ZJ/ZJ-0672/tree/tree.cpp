#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=8e3+10;
int n,m;
vector<int> gra[maxn];
int val[maxn],son[maxn];
bool s[maxn];
int sum;
void dfs(int u,int p)
{
    int cnt=0;
    if(!son[u])
    {
        return ;
    }
    for(int v:gra[u])
    {
        dfs(v,u);
        if(!val[v])
        {
            ++cnt;
        }
        else
        {
            val[u]=max(val[v],val[u]);
        }

    }
    if(val[u])
    {
        ++val[u];
    }
    if(cnt>0)
    {
        val[u]+=cnt;
    }
    if(cnt==son[u])
    {
        s[u]=1;
    }
}
void dfs2(int u)
{
    if(!val[u])
    {
        return;
    }
    if(s[u])
    {
        ++sum;
    }
    for(int v:gra[u])
    {
        dfs2(v);
    }
    sum+=val[u]+1;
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
        for(int i=1; i<=n; ++i)
        {
            son[i]=0;
            val[i]=0;
            s[i]=0;
            gra[i].clear();
        }
        sum=0;
        for(int i=2; i<=n; ++i)
        {
            int p;
            scanf("%lld",&p);
            ++son[p];
            gra[p].push_back(i);
        }
        if(m==1)
        {
            printf("%lld\n",n+1);
            continue;
        }
        if(m==n-1)
        {
            printf("%lld\n",n*(n+1)/2);
            continue;
        }
        dfs(1,0);
        dfs2(1);
        for(int i=1; i<=n; ++i)
        {
            cerr<<val[i]<<' '<<i<<endl;
        }
        cerr<<endl;
        printf("%lld\n",sum);
    }
    return 0;
}
