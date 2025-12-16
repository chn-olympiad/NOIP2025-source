#include<bits/stdc++.h>
using namespace std;
const int MAXN=100000;
const int MAX=100000;
int a[100000];
int b[100000];
int cnt[1000][1000];
int max(int a,int b)
{
    if(a>=b) return a;
    else return b;
}
int main()
{
    freopen("candy.in","r".stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    int dp[1000][1000];
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i] >> b[i];
    }
    for(int i=1;i<n+1;i++)
        for(int j=1;j<m+1;j++)
        {
            dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            if(j>=a[i])
            {
                    if(cnt[i][j-a[i]]%2==0)
                    {
                        dp[i][j]=max(dp[i][j],dp[i][j-a[i]]+1);
                        if(dp[i][j]==dp[i][j-a[i]]+1)cnt[i][j]=cnt[i][j-a[i]]+1;
                    }
            }
            if(j>=b[i])
            {
                if(cnt[i][j-b[i]]%2==1) {
                        dp[i][j]=max(dp[i][j],dp[i][j-b[i]]+1);
                        if(dp[i][j]==dp[i][j-b[i]]+1)cnt[i][j]=cnt[i][j-b[i]]+1;
                }
            }
        }
    int ma=0;
    for(int i=1;i<n+1;i++)
        for(int j=1;j<m+1;j++)
        {
            ma=max(dp[i][j],ma);
        }
    cout << dp[n][m];
    return 0;
}
