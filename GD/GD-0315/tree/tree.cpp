#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500100
#define mod 998244353
ll T,n,m,f,ecnt,head[N],mex[N],ans;
bool fg[N];
template<typename T>inline void read(T &x)
{
    bool f=1;x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    x=f?x:-x;return;
}
template<typename T>inline void write(T x)
{
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
    return;
}
struct trees
{
    ll nxt,to;
}e[N];
void add(ll u,ll v)
{
    e[++ecnt].to=v;
    e[ecnt].nxt=head[u];
    head[u]=ecnt;
}
void dfs1(ll u,ll f)
{
    for(int i=head[u];i;i=e[i].nxt)
    {
        ll v=e[i].to;
        if(v!=f) dfs1(v,u);
    }
}
void dfs2(ll u,ll f)
{
    ll mx=0,fg2=0,sz=0,fg3=0;
    for(int i=head[u];i;i=e[i].nxt)
    {
        ll v=e[i].to;
        if(v!=f)
        {
            sz++;
            dfs2(v,u);
            if(!fg[v]&&!fg2) fg2=1,mex[v]=1; 
            if(fg[v]) fg3=1;
            fg[u]=1;
            mx=max(mx,mex[v]);
        } 
    }
    if(fg[u]&&fg2&&!fg3) mex[u]=sz;
    else if(fg[u]) mex[u]=mx+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--)
    {
        memset(e,0,sizeof(e));
        memset(mex,0,sizeof(mex));
        memset(head,0,sizeof(head));
        memset(fg,0,sizeof(fg));
        ecnt=ans=0;
        read(n),read(m);
        for(int i=2;i<=n;i++)
        {
            cin>>f;
            add(i,f);
            add(f,i);
        }
        dfs1(1,0);
        dfs2(1,0);
        // for(int i=1;i<=n;i++) cout<<mex[i]<<" ";
        // cout<<endl;
        for(int i=1;i<=n;i++) ans+=(fg[i]?mex[i]+1:mex[i]);
        cout<<ans<<endl;
    }
    return 0;
}