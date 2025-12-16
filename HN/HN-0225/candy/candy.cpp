#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct qwq
{
    long long x,y;
    int cnt;
}a[100005];
long long dp[1000005];
bool cmp(qwq q,qwq p)
{
	return q.x<p.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    dp[0]=0;
    if(a[1].x==a[1].y)
    {
		cout<<m/a[1].x;
		return 0;
	}
    for(int i=1;i<=n;i++)
    {
        for(long long j=1;j<=m;j++)
        {
			dp[j]=max(dp[j-1],dp[j]);
			if(a[i].cnt==0)
            {
                if(j>=a[i].x)
                {
					if(dp[j]==dp[j-a[i].x]+1&&a[i].y<a[i].x&&dp[j-1]==dp[j-a[i].x])
                    {
						a[i].cnt=1;
						continue;
					}
					if(dp[j]<dp[j-a[i].x]+1)
                    {
                        dp[j]=dp[j-a[i].x]+1;
                        a[i].cnt=1;
                        continue;
                    }
                }
			}
			if(a[i].cnt==1)
            {
                if(j>=a[i].y)
                {
					if(dp[j]==dp[j-a[i].y]+1&&a[i].x<a[i].y&&dp[j-1]==dp[j-a[i].y])
                    {
						a[i].cnt=0;
						continue;
					}
					if(dp[j]<dp[j-a[i].y]+1)
                    {
                        dp[j]=dp[j-a[i].y]+1;
                        a[i].cnt=0;
                        continue;
                    }
                }
            }
		}
	}
    cout<<dp[m];
    return 0;
}
