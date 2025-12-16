#include<bits/stdc++.h>
using namespace std;
long long a[100010],b[100010],c[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
    }
    long long min1=c[1];
    for(int i=1;i<=n;i++)
    min1=min(min1,c[i]);
    sort(a+1,a+n+1);
    long long sum=0,max1=0;
    long long k=m/min1;
    for(int i=0;i<=k;i++)
    {
        long long m1=m;
        sum=0;
        sum+=i*2;
        m1=m1-i*min1;
        for(int j=1;j<=n;j++)
        {
            if(m1>=a[j])
            {
                sum++;
                m1-=a[j];
            }
            else
                break;
        }
        max1=max(max1,sum);
    }
    cout<<max1;
    return 0;
}
