#include<bits/stdc++.h>
using namespace std;
int fa[8001],h[8001];
vector<int>son[8001];
int cnt[8001][8001],num[8001],n,m;
int dfs1(int x)
{
    int maxn=-1;
    for(int i=0;i<son[x].size();i++)
    {
        h[son[x][i]]=h[x]+1;
        maxn=max(maxn,dfs1(son[x][i]));
        for(int j=0;j<=n;j++)cnt[x][j]+=cnt[son[x][i]][j];
    }
    num[x]=maxn+1;
    cnt[x][num[x]]++;
    return num[x];
}
int findd(int x,int y)
{
    if(x==0)return 0;
    if(cnt[x][y]>1)return x;
    return findd(fa[x],y);
}
void up(int x,int nu,int ad)
{
    if(x==0)return ;
    //cout<<-1<<endl;
    cnt[x][nu]+=ad;
    up(fa[x],nu,ad);
}
void dfs2(int x)
{
    int maxnn=num[x];
    for(int i=0;i<son[x].size();i++)
    {
        dfs2(son[x][i]);
        maxnn=max(maxnn,num[son[x][i]]+1);
    }
    if(maxnn!=num[x])
    {
        cnt[x][num[x]]--;
        up(fa[x],num[x],-1);
        num[x]=maxnn;
        cnt[x][num[x]]++;
        up(fa[x],num[x],1);
    }
    int ff=findd(fa[x],num[x]);
    //cout<<x<<" "<<ff<<" "<<num[x]<<" "<<fa[x]<<" "<<fa[ff]<<endl;
    /*for(int i=1;i<=n;i++)cout<<num[i]<<" ";
    cout<<endl;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++)cout<<cnt[i][j]<<" ";
        cout<<endl;
    }*/
    if(h[ff]-1+1>h[x]-h[ff]&&ff!=0)
    {
        cnt[x][num[x]]--;
        up(fa[x],num[x],-1);
        num[x]=num[ff];
        cnt[ff][num[ff]]--;
        up(fa[ff],num[ff],-1);
        num[ff]++;
    /*for(int i=1;i<=n;i++)cout<<num[i]<<" ";
    cout<<endl;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++)cout<<cnt[i][j]<<" ";
        cout<<endl;
    }
    cout<<-1<<endl;*/
        cnt[ff][num[ff]]++;
        up(fa[ff],num[ff],1);
        cnt[x][num[x]]++;
        up(fa[x],num[x],1);
    }
    /*for(int i=1;i<=n;i++)cout<<num[i]<<" ";
    cout<<endl;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++)cout<<cnt[i][j]<<" ";
        cout<<endl;
    }
    cout<<-1<<endl;*/
}
int mex(int x)
{
    for(int i=0;i<=n;i++)
    {
        if(cnt[x][i]==0)return i;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)son[i].clear();
        for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)cnt[i][j]=0;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            son[fa[i]].push_back(i);
        }
        h[1]=1;
        dfs1(1);
        /*for(int i=1;i<=n;i++)cout<<num[i]<<" ";
        cout<<endl;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=n;j++)cout<<cnt[i][j]<<" ";
            cout<<endl;
        }*/
        dfs2(1);
        /*for(int i=1;i<=n;i++)cout<<num[i]<<" ";
        cout<<endl;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=n;j++)cout<<cnt[i][j]<<" ";
            cout<<endl;
        }*/
        int ans=0;
        for(int i=1;i<=n;i++)ans+=mex(i);
        cout<<ans<<endl;
    }
    return 0;
}
