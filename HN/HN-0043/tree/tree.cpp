#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T,n,m,p[N],s[N],mn[N],f1[N][N],f2[N][N],f3[N][N],ans;
vector<vector<int> >dp[N];
vector<int>edge[N];
void dfs(int x)
{
    s[x]=1;
    for(int i=0;i<edge[x].size();i++)
    {
        int to=edge[x][i];
        dfs(to);
        s[x]+=s[to];
    }
    dp[x].resize(s[x]+1);
    for(int i=0;i<=s[x];i++)
    {
        dp[x][i].resize(s[x]+1);
        for(int j=0;j<=s[x];j++)
        {
            dp[x][i][j]=-1e9;
        }
    }
    s[x]=1;
    dp[x][0][1]=0;
    for(int i=0;i<edge[x].size();i++)
    {
        int to=edge[x][i];
        for(int j=0;j<=s[x];j++)
        {
            for(int k=0;k<=s[x];k++)
            {
                f1[j][k]=dp[x][j][k];
                if(j!=0)
                f1[j][k]=max(f1[j][k],f1[j-1][k]);
            }
        }
        for(int j=0;j<=s[to];j++)
        {
            for(int k=0;k<=s[to];k++)
            {
                f2[j][k]=dp[to][j][k];
                if(j!=0)
                f2[j][k]=max(f2[j][k],f2[j-1][k]);
            }
        }
        for(int j=0;j<=s[x]+s[to];j++)//mex
        {
            for(int k=0;k<=s[x]+s[to];k++)
            {
                f3[j][k]=-1e9;
            }            
            for(int k=0;k<=s[x];k++)
            {
                for(int l=0;l<=s[to];l++)
                {
                    if(j<=s[to])
                    f3[j][k+l]=max(f3[j][k+l],f1[min(j,s[x])][k]+dp[to][j][l]);
                    if(j<=s[x])
                    f3[j][k+l]=max(f3[j][k+l],f2[min(j,s[to])][l]+dp[x][j][k]);
                }
            }
        }
        s[x]+=s[to];
        for(int j=0;j<=s[x];j++)
        {
            for(int k=0;k<=s[x];k++)
            {
                dp[x][j][k]=f3[j][k];
            }
        }
    }
    for(int i=0;i<s[x];i++)
    {
        for(int j=1;j<=s[x];j++)
        {
            dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
        }
    }
    for(int i=0;i<=s[x];i++)
    {
        for(int j=0;j<=s[x];j++)
        {
            dp[x][i][j]+=i;
            // if(dp[x][i][j]>=0)
            // cout<<x<<" "<<i<<" "<<j<<" "<<dp[x][i][j]<<'\n';
        }
    }
    return;
}
void dfs2(int x,int fa)
{
    s[x]=1;
    for(int i=0;i<edge[x].size();i++)
    {
        int to=edge[x][i];
        dfs2(to,x);
        s[x]+=s[to];
    }
    if(x!=1&&fa!=1)
    {
        return;
    }
    else if(fa==1)
    {
        if(s[x]==1)
        ans++;
        else
        ans+=1+s[x];
    }
    else
    {
        int mx=0;
        for(int i=0;i<edge[x].size();i++)
        {
            int to=edge[x][i];
            mx=max(mx,s[to]);
        }
        ans+=1+mx;
    }
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            edge[i].clear();
        }
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            edge[p[i]].push_back(i);
        }
        if(m==2)
        {
            ans=0;
            dfs2(1,0);
            cout<<ans<<'\n';
            continue;
        }
        dfs(1);
        ans=0;
        for(int i=0;i<=n;i++)
        {
            for(int j=0;j<=n;j++)
            {
                ans=max(ans,dp[1][i][j]);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}