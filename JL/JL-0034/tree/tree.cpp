#include <bits/stdc++.h>
using namespace std;
const int N=2e5+10,M=14;
int t;
int n,m;
int h[N],e[N],ne[N],idx;
int a[N];
int w[M][M];
int res=0;
void add(int a,int b)
{
    e[idx]=b;ne[idx]=h[a];h[a]=idx++;
}
void dfs2(int u,int father)
{
    w[u][a[u]]=1;
    for(int i=h[u];i!=-1;i=ne[i])
    {
        int j=e[i];
        if(j==father)continue;
        dfs2(j,u);
        for(int k=0;k<n;k++)
            w[u][k]|=w[j][k];
    }
}
void dfs(int u)
{
    if(u==n+1)
    {
        memset(w,0,sizeof w);
        dfs2(1,-1);
        int now=0,sum=0;
        for(int i=1;i<=n;i++)
        {
            for(int ans=0;ans<=n;ans++)
                if(!w[i][ans])
                {
                    sum+=ans;
                    break;
                }
        }
        res=max(res,sum);
        return;
    }
    for(int i=0;i<n;i++)
    {
        a[u]=i;
        dfs(u+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        memset(h,-1,sizeof h);idx=0;
        memset(e,0,sizeof e);
        memset(ne,0,sizeof ne);
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            add(p,i);add(i,p);
        }
        res=0;
        dfs(1);
        cout<<res<<endl;
    }
    return 0;
}
