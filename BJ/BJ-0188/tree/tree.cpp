#include<bits/stdc++.h>
#define int long long
using namespace std;

int t,n,m,ans,anss;
int p[8005],val[8005],f[8005][8005];
vector<int> vec[8005];

void dfs2(int x)
{
    bool flag=1;
    f[x][val[x]]=1;
    for(const int& i:vec[x])
    {
        dfs2(i);
    }
    for(int i=0;i<=n+1;i++)
    {
        if(f[x][i])f[p[x]][i]=1;
        else if(flag)
        {
            ans+=i;
            flag=0;
        }
    }
    return;
}

void dfs1(int pos)
{
    if(pos==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=n-1;j++)
            {
                f[i][j]=0;
            }
        }
        ans=0;
        dfs2(1);
        anss=max(anss,ans);
        return;
    }
    for(int i=0;i<=n-1;i++)
    {
        val[pos]=i;
        dfs1(pos+1);
    }
}


signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        anss=0;
        memset(p,0,sizeof(p));
        memset(val,0,sizeof(val));
        for(int i=1;i<=n;i++)
        {
            vec[i].clear();
        }
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            vec[p[i]].push_back(i);
        }
        if(n<=13)dfs1(1);
        cout<<anss<<endl;
    }
}
