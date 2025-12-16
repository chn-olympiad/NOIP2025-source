#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define y0 LingLuo
#define y1 VividCycle
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
using namespace std;
int t,n,m;
int son[8006][806],nxt[8006][806];
int p[8006];
int f[8006][806],g[8006][806];
int dfn[8006],rgt[8006],vtx[8006],toki;
struct fenwick{
    int s[8006];
    void clear()
    {
        memset(s,0,sizeof(s));
    }
    void add(int x,int y)
    {
        while(x<=n)
        {
            s[x]+=y;x+=x&-x;
        }
    }
    int query(int x)
    {
        int r=0;
        while(x)
        {
            r+=s[x];x&=x-1;
        }
        return r;
    }
};
fenwick tree[806];
void dfs(int ver)
{
   // cout<<"dfs "<<ver<<endl;
    vtx[dfn[ver]=++toki]=ver;
    for(int x=son[ver][1];x;x=nxt[x][1])
    {
        dfs(x);
    }
    rgt[ver]=toki;
    if(!son[ver][1])
    {
        rep1(i,m) f[ver][i]=g[ver][i]=i;
        return ;
    }
    rep1(i,m)
    {
        g[ver][i]=i;
        int mx=-1145141919;
        int cur=0;
        for(int x=son[ver][1];x;x=nxt[x][1])
        {
            g[ver][i]+=f[x][i];
            mx=max(mx,g[x][i+1]-f[x][i]);
      //      cout<<ver<<" - "<<x<<" "<<g[x][i+1]<<" "<<f[x][i]<<endl;
            cur+=f[x][i];
        }
        g[ver][i]+=mx;
        if(!son[ver][i]) f[ver][i]=(rgt[ver]-dfn[ver]+1)*i;
        else if(i==1) f[ver][i]=g[ver][i];
        else
        {
            f[ver][i]=(rgt[ver]-dfn[ver]+1)*i;
            for(int x=son[ver][i-1];x;x=nxt[x][i-1])
            {
                f[ver][i]=max(f[ver][i],tree[i].query(dfn[p[x]])-f[x][i]+g[x][i]+cur+i*(i-1));
            }
        }
        cur-=f[ver][i];
        tree[i].add(dfn[ver],cur);tree[i].add(rgt[ver]+1,-cur);
    }
}
void Q()
{
    cin>>n>>m;++m;
    rep1(i,m) tree[i].clear();
    rep1(i,n) rep1(j,m)
    {
        son[i][j]=0;
    }
    for(int i=2;i<=n;++i)
    {
        cin>>p[i];
        for(int j=1,cur=p[i];cur;++j,cur=p[cur])
        {
            nxt[i][j]=son[cur][j];
            son[cur][j]=i;
        }
    }
    toki=0;
    dfs(1);
    cout<<f[1][1]<<'\n';
}
int main()
{
    #ifndef DEBUG
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>t;
    while(t--) Q();
    return 0;
}
/*
bi shinian gengzao zhiqian
wo bian gesongzhe mingtian
*/