#include<iostream>
#include<cmath>
#include<iomanip>
#include<vector>
#include<algorithm>
#include<cstdio>
using namespace std;
long long n,q,a[10000001];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cin>>q;

    for(int i=1;i<=q;i++)
    {
        long long L,R;
        cin>>L>>R;
        if(L==R)
        {
            long long k=R-1;
            long long sum[1000001]={};
            long long sm=1;
            for(int j=i-k;j<=i+k;j++)
            {
                if(j<=0||j+k>=n)continue;
                for(int t=j;t<=j+k;t++)
                {
                    sum[sm]=a[t];
                    if(sum[sm]<0)sum[sm]=-sum[sm];
                    sm++;
                }
                for(int j=1;j<=sm;j++)
                {
                    sum[j]=(sum[j-1]*i)^sum[j];
                }
            }
            cout<<sum[sm]<<endl;
        }
    }

    return 0;
}
