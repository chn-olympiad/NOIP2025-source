#include<bits/stdc++.h>
using namespace std;
const int N=4005;
struct EDGE
{
    int to,nxt;
}edge[N];
int t,n,m,head[N],cnt=1,sum,num[N],ans,sz[N];
bitset<N> f[N];
void init()
{
    cnt=1;
    ans=0;
    memset(head,0,sizeof(head));
}
void add(int x,int y)
{
    edge[cnt]=EDGE{y,head[x]};
    head[x]=cnt++;
}
void check(int x,int fa)
{
    f[x]=0;
    f[x][num[x]]=1;
    for(int i=head[x];i;i=edge[i].nxt)
    {
        int y=edge[i].to;
        check(y,x);
        f[x]|=f[y];
    }
    for(int i=0;i<=n+1;i++)
        if(!f[x][i])
        {
            sum+=i;
            break;
        }
}
void dfs(int x)
{
    if(x==n+1)
    {
        sum=0;
        check(1,0);
        ans=max(ans,sum);
        //cout<<sum<<endl;
        return;
    }
    for(int i=0;i<=n;i++)
    {
        num[x]=i;
        dfs(x+1);
    }
    num[x]=0;
}
void dfs1(int x,int fa)
{
    //cout<<x<<endl;
    sz[x]=1;
    int num1=0,maxsize=0;
    for(int i=head[x];i;i=edge[i].nxt)
    {
        int y=edge[i].to;
        dfs1(y,x);
        sz[x]+=sz[y];
        maxsize=max(maxsize,sz[y]),num1++;
        if(x==1)
            ans+=(sz[y]+1-(sz[y]==1));
    }
    if(x==1)
        ans=ans+maxsize+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    froepen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            add(x,i);
        }
        if(m==2)
        {
            dfs1(1,0);
            cout<<ans<<endl;
        }
        else
        {
            dfs(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
