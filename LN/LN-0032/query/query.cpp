#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],sum[50005],q,ans[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    sum[0]=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        int l,r;
        cin>>l>>r;
        for(int j=1;j<=n;j++)
        {
            ans[j]=-1e10;
            for(int k=l;k<=r;k++)
            {
                for(int l=max(1,j-k+1);l<=j;l++)
                {
                    ans[j]=max(sum[l+k-1]-sum[l-1],ans[j]);
                }
            }
        }
        unsigned long long s=0;
        for(int j=1;j<=n;j++)
        {
            unsigned long long o=ans[j]*j;
            s^=o;
        }
        cout<<s<<endl;
    }
    return 0;
}
