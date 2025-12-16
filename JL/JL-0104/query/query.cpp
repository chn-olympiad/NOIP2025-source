#include <bits/stdc++.h>
using namespace std;
int a[50005],n;
long long sum[50005],mx[50005][25],mn[50005][25],ans[50005];
long long get_mn(int l,int r)
{
    if(r<0)
        return 1e18;
    int x=__lg(r-l+1);
    return min(mn[l][x],mn[r-(1<<x)+1][x]);
}
long long get_mx(int l,int r)
{
    if(l>n)
        return -1e18;
    int x=__lg(r-l+1);
    return max(mx[l][x],mx[r-(1<<x)+1][x]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int q;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
        mx[i][0]=mn[i][0]=sum[i];
    }
    for(int j=1;j<=__lg(n+1);j++)
        for(int i=0;i<=n;i++)
        {
 //           mn[i][j]=min(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
 //           mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
        }
    scanf("%d",&q);
    while(q--)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;i++)
            ans[i]=-1e18;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
                for(int k=i;k<=n;k++)
                {
                    if(k-j+1<l||k-j+1>r)
                        continue;
                    ans[i]=max(ans[i],sum[k]-sum[j-1]);
                }
        }
        unsigned long long res=0;
        for(int i=1;i<=n;i++)
            res=(1ull*(i*ans[i]))^res;
        cout<<res<<endl;
    }
    return 0;
}
