#include<bits/stdc++.h>
using namespace std;
int n,m,t,cnt;
int fa[8005],ru[8005],a[8005],head[8005];
struct node
{
    int nx,to;
}edge[800005];
void add(int x,int y)
{
    cnt++;
    edge[cnt].nx=head[x];
    edge[cnt].to=y;
    head[x]=cnt;
}
int dfs(int x,int k)
{
    if(ru[x]==0)//leaves
    {
        a[x]=k;
        return a[x];
    }
    int mx=0,mk=0;
    for(int i=head[x];i!=0;i=edge[i].nx)
    {
        int p=edge[i].to;
        if(ru[p]==0)
        {
            mx=max(dfs(p,mk),mx);
            mk++;
        }
        else mx=max(dfs(p,mk),mx);
    }
    a[x]=mx+1;
    return a[x];
}
long long sum(int x)
{
    if(ru[x]==0)
    {
        if(a[x]==0) return 1;
        else return 0;
    }
    else return a[x]+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while(t)
    {
        t--;
        cin >> n >> m;
        cnt=0;
        memset(ru,0,sizeof(ru));
        memset(edge,0,sizeof(edge));
        memset(fa,0,sizeof(fa));
        memset(a,0,sizeof(a));
        memset(head,0,sizeof(head));
        for(int i=2;i<=n;i++)
        {
            cin >> fa[i];
            add(fa[i],i);
            ru[fa[i]]++;
        }
        dfs(1,0);
        long long ans=0;
        for(int i=1;i<=n;i++) ans+=sum(i);
        cout << ans << endl;
    }
    return 0;
}
