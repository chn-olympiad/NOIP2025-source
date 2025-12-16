#include <bits/stdc++.h>
using namespace std;
//    ???
//   ?   ?
//  ?     ?
//  ?     ?
//       ?
//     ?
//     ?
//
//     ?
#define int long long
#define QwQ return
#define egg 0;
#define retrun return
constexpr int maxn=8e3+13;
constexpr int maxm=5e4+13;
constexpr int maxl=5e8;
constexpr int mod=998244353;
constexpr int inf=LLONG_MAX>>1;

int t;
int n,m;
int p[maxn];
vector<int>gra[maxn];
int siz[maxn];
int a[maxn];
int ans;
int dep[maxn];
void dfs1(int u)
{
    siz[u]=1;
    for(int v:gra[u])
    {
        dep[v]=dep[u]+1;
        dfs1(v);
        siz[u]+=siz[v];
    }
}
bool cmp(int a,int b)
{
    return siz[a]>siz[b];
}
void dfs2(int u)
{
    sort(gra[u].begin(),gra[u].end(),cmp);
    int now=0;
    for(int v:gra[u])
    {
        if(siz[v]>dep[u])
        {
            dfs2(v);
            now=max(now,a[v]+1);
        }
        else
        {
            if(now==0)
            {
                ++ans;
            }
            now+=siz[v];
        }

    }
    ans+=now+1;
    a[u]=now;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
            siz[i]=0;
            a[i]=-1;
        }
        dep[1]=0;
        ans=0;
        for(int i=2;i<=n;++i)
        {
            scanf("%lld",&p[i]);
            gra[p[i]].push_back(i);
        }
        dfs1(1);
        dfs2(1);
        printf("%lld\n",ans);
    }

    QwQ egg
}

