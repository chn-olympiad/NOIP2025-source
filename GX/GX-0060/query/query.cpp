# include <bits/stdc++.h>
using namespace std;
long long arr[100005];
long long ans[100005];
int main (void)
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf ("%d",&n);
    for (int i=0;i<n;i++) scanf ("%lld",&arr[i]);
    int q;
    scanf ("%d",&q);
    while (q--)
    {
        int l,r;
        scanf ("%d %d",&l,&r);
        for (int i=0;i<n;i++) ans[i] = LLONG_MIN;
        for (int i=0;i<n;i++)
        {
            long long sum=0;
            for (int j=i;j<n;j++)
            {
                sum+=arr[j];
                if (j-i+1 >= l && j-i+1 <= r)
                {
                    for (int k=i;k<=j;k++)
                    {
                        ans[k] = max(ans[k],sum);
                    }
                }
            }
        }
        long long aans=0;
        for (int i=0;i<n;i++) aans ^= (ans[i]*(i+1))%LLONG_MAX;
        printf ("%lld\n",aans);
    }
    return 0;
}
