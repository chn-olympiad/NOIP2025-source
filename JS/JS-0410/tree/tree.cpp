#include<bits/stdc++.h>
using namespace std;
int n,m,T,c,x,ans;
int pre[10000];
int t[10000];
int sz[10000],h[10000];
int deep[10000];
struct st{
    int ne,to;
}da[10000];
void add(int u,int v)
{
    da[++c]={pre[u],v};
    pre[u]=c;
    return;
}
int df(int p,int dep)
{
    sz[p]++;
    deep[p]=dep;
    for(int i=pre[p];i;i=da[i].ne)
    {
        int to=da[i].to;
        h[p]=max(h[p],df(to,dep+1));
        sz[p]+=sz[to];
    }
    h[p]++;
    return h[p];
}
void dfs(int p,bool tp)
{
    if(tp==1)
    {
        ans+=sz[p];
        t[p]=sz[p]-1;
        int mx=0;
        for(int i=pre[p];i;i=da[i].ne)
        {
            int to=da[i].to;
            if(mx==0)
            {
                mx=to;
            }
            else
            {
                if((sz[mx]<sz[to])||(sz[mx]==sz[to]&&h[mx]<h[to]))mx=to;
            }
        }
        if(mx==0)return;
        dfs(mx,1);
    }
    else
    {
        int cnt=0,mx=0;
        for(int i=pre[p];i;i=da[i].ne)
        {
            int to=da[i].to;
            if(mx==0)mx=to;
            else if((sz[mx]<sz[to])||(sz[mx]==sz[to]&&h[mx]<h[to]))mx=to;
            cnt++;
        }
        if(cnt>=h[p]+1)
        {
            int mxx=-1;
            for(int i=pre[p];i;i=da[i].ne)
            {
                int to=da[i].to;
                dfs(to,0);
                mxx=max(mxx,t[to]);
            }
            t[p]=mxx+1;
            ans+=t[p]+1;
        }
        else
        {
            t[p]=sz[p]-1;
            ans+=t[p]+1;
            if(mx)dfs(mx,1);
        }
    }
}
void solve()
{
    cin>>n>>m;
    memset(t,0,n*2+5);
    memset(pre,0,n*2+5);
    memset(sz,0,n*2+5);
    memset(deep,0,2*n+5);
    memset(h,0,n*2);
    memset(da,0,n*3);
    c=0;
    ans=0;
    for(int i=2;i<=n;i++)
    {
        cin>>x;
        add(x,i);
    }
    df(1,0);
    dfs(1,0);
    cout<<ans<<endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
