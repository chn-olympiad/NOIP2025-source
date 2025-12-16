#include<bits/stdc++.h>
#define mm 100010
using namespace std;
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int n,m;
vector<int> e[mm];
int a[mm];
int ans;
int num[mm];
void dfs_num(int x)
{
    num[a[x]]++;
    for(auto u:e[x])
    {
        dfs_num(u);
    }
}
void check()
{
    int add=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++) num[j]=0;
        dfs_num(i);
        for(int j=0;j<=n+1;j++)if(!num[j]){add+=j;break;}
    }
    ans=max(ans,add);
}
void dfs(int x)
{
    if(x==n+1)
    {
        check();
        return ;
    }
    for(int i=0;i<=n;i++)
    {
        a[x]=i;
        dfs(x+1);
    }
}
void dfs_w(int x)
{
    int maxn=-1;
    for(auto u:e[x])
    {
        dfs_w(u);
        if(e[u].size()!=0)maxn=max(a[u],maxn);
    }
    a[x]=maxn+1;
    for(auto u:e[x])
    {
        if(e[u].size()==0) a[u]=a[x],a[x]++;
    }
}
void work()
{
    ans=0;
    n=read(),m=read();
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2;i<=n;i++)
    {
        int x=read();
        e[x].push_back(i);
    }
    if(n<=7)
    {
        dfs(1);
        printf("%d\n",ans);
        return ;
    }
    dfs_w(1);
    // for(int i=1;i<=n;i++) cout<<a[i]<<' ';
    // cout<<'\n';
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n+1;j++) num[j]=0;
        dfs_num(i);
        for(int j=0;j<=n+1;j++)if(num[j]==0){ans+=j;break;}
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--) work();
}