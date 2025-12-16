#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],sum[100005],z[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    long long ans=0;
    long long maxn=0;
    int id=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
        z[i]=x[i];
    }
    sort(sum+1,sum+n+1);
    for(int i=1;i<=n;i++)
    {
        if(x[i]*2<=sum[1])
        {
            if(x[i]>maxn)
            {
                maxn=x[i];
                id=i;
            }
            if(m<x[i])
            {
                break;
            }
            m-=x[i];
            ans++;
            z[i]=y[i];
        }
    }
    long long num=m/sum[1];
    ans+=num*2;
    m-=sum[1]*num;
    sort(z+1,z+n+1);
    if(m+x[id]>=sum[1])
    {
        ans++;
        m=m+x[id]-sum[1];
    }
    if(m>=z[1])
    {
        ans++;
        m-=z[1];
    }
    if(m>=z[2])
    {
        ans++;
        m-=z[2];
    }
    cout<<ans;
    return 0;
}
