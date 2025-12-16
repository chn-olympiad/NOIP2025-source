#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans,num[8005],fa[8005];
bool vis[8005];
bool f[8005][8005];
void F(int p,int x)
{
    while(1)
    {
        f[p][x]=1;
        p=fa[p];
        if(p==-1)
        {
            return;
        }

    }
    return;
}
void dfs(int step)
{
    if(step==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            F(i,num[i]);
        }
        int now=0;
        for(int i=1;i<=n;i++)
        {
            int t=1;
            while(f[i][t]!=0)
            {
                t++;
            }
            now+=t;
        }
        ans=max(ans,now);
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==0)
        {
            vis[i]=1;
            num[step]=i;
            dfs(step+1);
            vis[i]=0;
        }
    }
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        memset(f,0,sizeof(f));
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
        }
        fa[1]=-1;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
