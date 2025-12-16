#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=8e3;

    int n,m,fa[N+5];
    struct edge{int to,nxt;}e[N+5];int head[N+5],cnt;
    inline void add(const int u,const int v){e[++cnt]={v,head[u]},head[u]=cnt;}

    int f[N+5];ll ans;
    void dfs(const int u)
    {
        if(!head[u]) return ++ans,void();
        for(int i=head[u],v;i;i=e[i].nxt)
        {
            v=e[i].to,dfs(v);
            if(f[v]) f[u]=max(f[u],f[v]+1);
        }
        if(f[u])
        {
            for(int i=head[u],v;i;i=e[i].nxt)
            {
                v=e[i].to;
                if(!head[v]) ++f[u],--ans;
            }ans+=f[u]+1;
        }else
        {
            for(int i=head[u];i;i=e[i].nxt) ++f[u];
            ans+=2;
        }
    }

    inline void qwq()
    {
        cin>>n>>m;
        for(int i=2;i<=n;++i)
            cin>>fa[i],add(fa[i],i);
        dfs(1),cout<<ans<<'\n';

        ans=cnt=0;
        for(int i=1;i<=n;++i) f[i]=head[i]=0;
    }
}
signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;while(T--) awa::qwq();
    return 0;
}