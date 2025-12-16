#include<bits/stdc++.h>
using namespace std;
int n,a[10005],sum[100005],q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            int mx=0;
            for(int len=l;len<=r;len++)
            {
                for(int j=1;j+len-1<=n;j++)
                {
                    if(j<=i and j+len-1>=i)
                    {
                        mx=max(mx,sum[j+len-1]-sum[j-1]);
                    }
                }
            }
            ans^=(i*mx);
        }
        cout<<ans<<endl;
    }
    return 0;
}
