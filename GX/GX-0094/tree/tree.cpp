#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define endll " "
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
using namespace std;
int min(int x,int y){return x<y?x:y;}
int max(int x,int y){return x>y?x:y;}
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int lcm(int x,int y){return x/gcd(x,y)*y;}
int ksm(int x,int m,int mod)
{
    int res=1,bas=x%mod;
    while(m)
    {
        if(m&1)
            res=(res*bas)%mod;
        bas=(bas*bas)%mod;
        m >>= 1;
    }
    return res;
}
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
const int MAXN=500050;
const int INF=0x3f3f3f3f;
const int MOD=998244353;
int n,m,l,r,u,v,w,x,y,z,cnt,tot,ans,sum,head[MAXN],T,fa[MAXN],siz[MAXN],top[MAXN],dep[MAXN],son[MAXN],val[MAXN],sz[MAXN];
bool vis[MAXN];
struct edge
{
    int to,nxt;
}e[MAXN];
void add_edge(int u,int v)
{
    e[++tot].to=v;
    e[tot].nxt=head[u];
    head[u]=tot;
}
void dfs1(int u,int f)
{
    dep[u]=dep[f]+1;
    siz[u]=1;
    fa[u]=f;
    int ms=-1;
    for(int i=head[u];i;i=e[i].nxt)
    {
        int v=e[i].to;
        if(v==f)
            continue;
        dfs1(v,u);
        siz[u]+=siz[v];
        if(siz[v]>ms)
        {
            ms=siz[v];
            son[u]=v;
        }
    }
}
void dfs3(int u,int f)
{
    if(u==f)
        val[u]=0;
    else
        val[u]=1;
    sz[u]=1;
    for(int i=head[u];i;i=e[i].nxt)
    {
        int  v=e[i].to;
        if(v==son[u])
        {
            dfs3(v,u);
            val[u]+=val[v];
            sz[u]+=sz[v];
        }
        if(v!=son[u] && v!=fa[u])
        {
            dfs3(v,v);
            if(!son[v])
                sz[u]+=sz[v];
        }
    }
}
signed main()
{
    fre("tree");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while(T--)
    {
        tot=0;
        ans=0;
        memset(fa,0,sizeof(fa));
        memset(sz,0,sizeof(sz));
        memset(siz,0,sizeof(siz));
        memset(vis,0,sizeof(vis));
        memset(son,0,sizeof(son));
        memset(e,0,sizeof(e));
        memset(head,0,sizeof(head));
        cin >> n >> m;
        for(int i=2;i<=n;i++)
        {
            cin >> v;
            add_edge(i,v);
            add_edge(v,i);
        }
        dfs1(1,0);
        dfs3(1,0);
        for(int i=1;i<=n;i++)
        {
            if(!vis[fa[i]])
            {
                vis[fa[i]]=1;
                ans+=sz[i];
            }
            else if(vis[fa[i]] && son[i]!=0)
                ans+=sz[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
