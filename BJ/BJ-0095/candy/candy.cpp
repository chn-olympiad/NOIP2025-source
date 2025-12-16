#include <bits/stdc++.h>
using namespace std;
int n,m,v[10005][3],f[10005][1005],dp[10100];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>v[i][0]>>v[i][1];
    }
    for(int i=0;i<=m;++i)
    {
        if(i!=0) 
        {
            if(dp[i]<=dp[i-1])
            {
                dp[i]=dp[i-1];
                for(int j=1;j<=n;j++)
                {
                    f[i][j]=f[i-1][j];
                }
            }
        }
        for(int j=1;j<=n;j++)
        {
            if(dp[i]+1>dp[i+v[j][f[i][j]]])
            {
                dp[i+v[j][f[i][j]]]=dp[i]+1;
                for(int l=1;l<=n;l++)
                {
                    f[i+v[j][f[i][j]]][l]=f[i][l];
                }
                if(f[i][j]==0)
                {
                    f[i+v[j][f[i][j]]][j]=1;
                }
                else
                {
                    f[i+v[j][f[i][j]]][j]=0;
                }
            }
            if(dp[i]+1=dp[i+v[j][f[i][j]]])
            {
                if(f[i][j]==0&&v[j][0]>=v[j][1])
                {
                    for(int l=1;l<=n;l++)
                    {
                        f[i+v[j][f[i][j]]][l]=f[i][l];
                    }
                    f[i+v[j][f[i][j]]][j]=1;
                }
                if(f[i][j]==1&&v[j][1]>=v[j][0])
                {
                    for(int l=1;l<=n;l++)
                    {
                        f[i+v[j][f[i][j]]][l]=f[i][l];
                    }
                    f[i+v[j][f[i][j]]][j]=0;                   
                }
            }
        }
    }
    cout<<dp[m];
    return 0;
}