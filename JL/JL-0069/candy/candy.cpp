#include<bits/stdc++.h>
using namespace std;
long long n,m;
int minn;
long long x1=0,xy;
int flag=1;
bool a=true;
long long x[10001],y[10001];
long long dp[10001][10001]={0};
//vector
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(m>=1e9)
    {
        for(int i=1;i<=n;i++)
        {
            int c,d;
            cin>>c>>d;
            if(c==d)
            {
                minn=min(minn,c);
            }
        }
        cout<<m/minn;
    }
    else
    {
        for(int i=1;i<=n;i++)
        {
            cin>>x[i]>>y[i];
            if(x[i]!=y[i]) a=false;
        }
        if(a)
        {
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=m;j++)
                {
                    dp[i][j]=max(dp[i-1][j],j/x[i]);
                }
            }
        }
        else
            for(int i=1;i<=n;i++)
            {
                for(long long j=1;j<=m;j++)
                {
                    if(j==x[i])
                    {
                        dp[i][j]=1;
                        x1++;
                    }
                    else if(x1%2==0&&(j-x[i]-y[i])>=x[i])
                    {
                        dp[i][j]=max(dp[i-1][j],max(dp[i][j-1],dp[i][j-x[i]]+1));
                        if(dp[i][j]==dp[i][j-x[i]]+1)
                        {
                            x1++;
                            flag=j;
                        }
                    }
                    else if(x1%2==0)
                    {
                        dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                    }
                    else if(x1%2!=0&&j-flag-y[i]>=0)
                    {

                        dp[i][j]=max(dp[i-1][j],max(dp[i][j-1],dp[i][j-y[i]]+1));
                        if(dp[i][j]!=dp[i][j-1])
                        {
                            x1++;
                            flag=j;
                        }
                    }
                    else if(x1%2!=0)
                    {
                        dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                    }

                }
                x1=0;
                flag=0;
            }
            int maxx=-1;
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=m;j++)
                {
                    if(maxx<=dp[i][j])
                    {
                        maxx=dp[i][j];
                    }
                }
            }
            cout<<maxx;
    }



    return 0;
}
