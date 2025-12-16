#include<bits/stdc++.h>
using namespace std;

long long c,t;
int n;
long long m;
long long a[5003],sum;

bool cmp(long long a,long long b)
{
    return a>b;
}

int main()
{
    freopen("slae.in","r",stdin);
    freopen("sale.out"."w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        sum=2;
        for(int i=2;i<=n;i++)
        {
            sum*=2;
            sum%=998244353;
        }
        for(int i=1;i<=n;i++)cin>>a[i];
        if(m==2)
        {
            sort(a+1,a+n+1,cmp);
            long long ma=a[1];
            for(int i=2;i<=n;i++)
            {
                if(a[i]*1.0>ma/2.0)
                {
                    for(int j=i+1;j<=n;j++)
                    {
                        if(a[j]*1.0>ma/2.0)
                        {
                            if(a[i]+a[j]<ma)
                            {
                                sum+=pow(2,n-j);
                                sum%=998244353;
                            }
                        }
                    }
                }
            }
            cout<<sum<<"\n";
        }
        else
        {
            cout<<sum<<"\n";
        }
    }
    return 0;
}