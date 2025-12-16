#include<bits/stdc++.h>
#define N 10001
using namespace std;
int read()
{
    int x=0,f=1; char c=getchar();
    while(!isdigit(c))
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
int T,n,dep,ans;
struct edge
{
    int v,net;
}e[N];
int h[N],tot;
void add(int u,int v)
{
    e[++tot].v=v;
    e[tot].net=h[u];
    h[u]=tot;
}
int cnt[N],d[N],mx[N],num[N],ms[N],l[N];
int maxx(int x,int y)
{
    return x>y ? x:y;
}
int dfs(int nw,int fa)
{
    cnt[nw]=1,d[nw]=d[fa]+1;
    for(int i=h[nw];i;i=e[i].net)
        cnt[nw]+=dfs(e[i].v,nw);
    if(h[nw]!=0)
        for(int i=h[nw];i;i=e[i].net)
            mx[nw]=maxx(mx[nw],mx[e[i].v]+1);
    return cnt[nw];
}
int Num(int nw)
{
    num[nw]=mx[nw]+1;
    for(int i=h[nw];i;i=e[i].net)
    {
        num[nw]+=Num(e[i].v);
        if(cnt[e[i].v]>cnt[ms[nw]])
            ms[nw]=e[i].v;
    }
    return num[nw];
}
void solve(int nw,int de)
{
    for(int i=h[nw];i;i=e[i].net)
        if(e[i].v!=ms[nw])
        {
            int k1=cnt[e[i].v]*de;
            if(k1>num[e[i].v]) ans+=k1-num[e[i].v];
            else solve(e[i].v,de);
        }
    if(ms[nw]!=0)  solve(ms[nw],d[ms[nw]]);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--)
    {
        n=read(),dep=read();
        for(int i=2;i<=n;i++)
        {
            int x=read();
            add(x,i);
        }
        dfs(1,0),ans=Num(1);
        solve(1,1);
        printf("%d\n",ans);
        memset(mx,0,sizeof(mx)),memset(ms,0,sizeof(ms)),memset(h,0,sizeof(h)),memset(e,0,sizeof(h));
        tot=ans=0;
    }
    return 0;
}
