# include <bits/stdc++.h>
# define ll double
using namespace std;
struct candy{int id;long long a;ll b;int c;};
struct candy arr[305];
struct candy tmp[305];
long long dp[305][605];
ll C(int k,int n)
{
    ll x=1,y=1,z=1;
    for (int i=1;i<=n;i++) x*=i;
    for (int i=1;i<=k;i++) y*=i;
    for (int i=1;i<=n-k;i++) y*=i;

    return x/(y*z);
}
int s[300];
bool cmp(struct candy i,struct candy j)
{
    if (i.b == j.b && i.a == j.a) return i.id < j.id;
    else if (i.b == j.b) return i.a > j.a;
    return i.b > j.b;
}
int main (void)
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf ("%d %d",&c,&T);
    while (T--)
    {
        int n,m;
        scanf ("%d %d",&n,&m);
        for (int i=0;i<n;i++)
        {
            scanf ("%lld",&arr[i].a);
            arr[i].b = (double)arr[i].a;
            arr[i].id = i;
        }
        int cnt=0;
        for (int i=0;i<(1<<n);i++)
        {
            for(int k=0;k<n;k++)
            {
                tmp[k] = arr[k];
                tmp[k].c = ((i>>k)&1)+1;
                tmp[k].b = (double)tmp[k].a / (double)tmp[k].c;
            }
            sort(tmp,tmp+n,cmp);
            int w = m;
            long long ans1=0;
            for(int k=0;k<n;k++)
            {
                if (w>=tmp[k].c)
                {
                    w-=tmp[k].c;
                    ans1+=tmp[k].a;
                }
            }
            //printf ("%d \n",ans1);
            long long ans2=0;
            for (int j=0;j<=n;j++)
                for (int k=0;k<=m;k++)
                    dp[j][k] = 0;

            for (int k=0;k<=m;k++)
            {
                if (k >= tmp[0].c)
                    dp[0][k] = tmp[0].a;
            }

            for (int j=1;j<n;j++)
            {
                for (int v=0;v<=m;v++)
                {
                    dp[j][v] = dp[j-1][v];
                    if (v-tmp[j].c>=0)
                        dp[j][v] = max(dp[j-1][v-tmp[j].c]+tmp[j].a,dp[j][v]);
                    ans2 = max(dp[j][v],ans2);
                }
            }

            if (ans1 == ans2)
                cnt++;
            if (cnt >= 998244353)
                cnt-=998244353;
        }
        printf ("%d\n",cnt);
    }
    return 0;
}
