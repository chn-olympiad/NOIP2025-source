#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
int n,m,c,T;
int a[5005];
int w[5005];
LL dp[5005];
int cnt;
struct st{
    double v;
    int a;
    int w;
}da[5005];
bool mp(st a,st b)
{
    return (a.v>b.v)||(a.v==b.v&&a.a>b.a);
}
int solve()
{
    cnt=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    memset(w,1,sizeof(w));
    for(LL i=0;i<(1<<n);i++)
    {
        bool stp=1;
        int j=1;
        while(stp)
        {
            if(w[j]>2)
            {
                w[j+1]++;
                w[j]=1;
                j++;
            }
            else stp=0;
        }
        for(int o=0;o<=m;o++)
        {
            dp[o]=0;
        }
        for(int o=1;o<=n;o++)
        {
            for(int p=m;p>=1;p--)
            {
                if(p>=w[o])
                {
                    dp[p]=max(dp[p],dp[p-w[o]]+a[o]);
                }
            }
        }
        for(int o=1;o<=n;o++)
        {
            da[o].v=(double)a[o]/(double)w[o];
            da[o].a=a[o];
            da[o].w=w[o];
        }
        sort(da+1,da+n+1,mp);
        LL ans=0;
        int mm=m;
        for(int o=1;o<=n;o++)
        {
            if(mm>=da[o].w)
            {
                mm-=da[o].w;
                ans+=da[o].a;
            }
        }
     //   cout<<dp[m]<<" "<<ans<<endl;
        if(ans==dp[m])cnt++;
        w[1]++;
    }
    cout<<cnt<<endl;
    return 0;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        solve();
    }

    return 0;
}
