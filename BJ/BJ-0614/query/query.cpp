#include <bits/stdc++.h>
using namespace std;
int n,q,l,r;
long long a[50001],sum[50001];
const unsigned long long inf=18446744073709551615;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for (int i=1;i<=q;i++)
    {
        cin>>l>>r;
        unsigned long long ans=0;
        for (int j=1;j<=n;j++)
        {
            long long maxx=-0x3f3f3f3f3f3f3f3f;
            for (int k=l;k<=r;k++)
                for (int l=max(1,j-k+1);l<=min(j,n-k+1);l++)
                    maxx=max(maxx,sum[l+k-1]-sum[l-1]);
            if (maxx>=0)
                ans^=(j*maxx);
            else
                ans^=(inf+j*maxx+1);
        }
        cout<<ans<<endl;
    }
}