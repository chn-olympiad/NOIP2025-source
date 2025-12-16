#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+5;
const long long inf=1e18;
long long a[N],ans[N],sum[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long i,j,k,n,m,l,r,x,y,o,L,R,len;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(i=1;i<=n;i++)
    {
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
    while(m--)
    {
        cin>>L>>R;
        for(i=1;i<=n;i++)
        {
            ans[i]=-inf;
        }
        for(len=L;len<=R;len++)
        {
            for(l=1;l<=n-len+1;l++)
            {
                if(l>1&&sum[l+len-1]-sum[l-1]<sum[l+len-2]-sum[l-2])
                {
                    ans[l+len-1]=max(ans[l+len-1],sum[l+len-1]-sum[l-1]);
                    continue;
                }
                for(i=l;i<=l+len-1;i++)
                {
                    ans[i]=max(ans[i],sum[l+len-1]-sum[l-1]);
                }
            }
        }
        unsigned long long s=0,t;
        for(i=1;i<=n;i++)
        {
            t=ans[i];
            t*=i;
            s^=t;
        }
        cout<<s<<"\n";
    }
    return 0;
}