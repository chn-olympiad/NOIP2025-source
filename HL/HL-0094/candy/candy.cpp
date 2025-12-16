#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstdio>
#include<stdlib.h>
#include<cstring>
#include<vector>
using namespace std;
long long n,m,p[1000000][5],minn=1e11,mini,cost=0,f[1000000],ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i][1]>>p[i][2];
        f[i]=p[i][1];
        long long sum=p[i][1]+p[i][2];
        if(sum<minn)
        {
            minn=sum;
            mini=i;
        }
    }
    f[mini]=-1;
    sort(f+1,f+n+1);
    for(int i=2;i<=n;i++)
    {
        if(cost+f[i]<=m)
        {
        	if(cost+f[i]+f[i+1]<=m&&i+1<=n&&f[i]+f[i+1]<minn)
        	{
        		cost+=f[i]+f[i+1];
            	ans+=2;
            	i++;
			}
        	else
        	{
        		if(f[i]<p[mini][2])
        		{
        			cost+=f[i];
        			ans++;
				}
				break;
			}
        }
        else
        {
            break;
        }
    }
    ans+=((m-cost)/minn)*2;
    cost+=(m-cost)/minn*minn;
    if(cost+p[mini][1]<=m)
    {
        ans++;
    }
    cout<<ans;
    return 0;
}