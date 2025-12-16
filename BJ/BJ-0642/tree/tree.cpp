#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,k;
int es[N];
int e[N][N];
int dep[N];
int mex[N];
int x;
int T;
void dfs(int x)
{
    for(int i=1;i<=es[x];i++)
    {
        dfs(e[x][i]);
        dep[x]=max(dep[x],dep[e[x][i]]+1);

    }
    //cout<<x<<'-'<<dep[x]<<'\n';
}
void dfs2(int x)
{
    if(dep[x]==1)
    {
        mex[x]=es[x]+2;
        //cout<<mex[x]<<' ';
        return;
    }
    for(int i=1;i<=es[x];i++)
    {
        dfs2(e[x][i]);
        mex[x]=max(mex[e[x][i]]+1,mex[x]);
    }
    //cout<<mex[x]<<' ';
}
int ans;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>x;
            e[x][++es[x]]=i;
            //cout<<es[x]<<' ';
        }
        dfs(1);
        dfs2(1);
        for(int i=1;i<=n;i++)
            ans+=mex[i],mex[i]=dep[i]=es[i]=0;
        cout<<ans<<'\n';
    }
    return 0;
}
//no nl pls
//tyyyyyyyyyyyyyy
