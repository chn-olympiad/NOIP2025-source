#include<bits/stdc++.h>
using namespace std;
long long a[6000];
long long dp[30];
long long b[60][60];
struct qu{
    long long v;
    int id;
}now[60];
long long d[60];
long long o[60];
long long t[60];
long long mod=998244353;
int c,T,n,m,bi=1;
void qp(int x)
{
    if(x==(n+1))
    {
        for(int i=1;i<=n;i++)
        {
            b[bi][i]=d[i];
        }
        bi++;
        return ;
    }
    d[x]=1;
    qp(x+1);
    d[x]=2;
    qp(x+1);
    return ;
}
bool cmp(long long x,long long y)
{
    return x>y;
}
bool cmp2(qu x,qu y)
{
    if(x.v==y.v)
    {
        return a[x.id]>a[y.id];
    }
    else
    {
        return x.v>y.v;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        long long sum=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            for(int i=1;i<=n;i++)
            {
                sum*=2%mod;
            }
            cout<<sum<<endl;
        }
        else if(c<=5)
        {
            qp(1);
            sum=0;
            for(int i=1;i<bi;i++)
            {
                int oi=1,ti=1;
                for(int j=1;j<=n;j++)
                {
                    if(b[i][j]==1)
                    {
                        o[oi]=a[j];
                        oi++;
                    }
                    else
                    {
                        t[ti]=a[j];
                        ti++;
                    }
                }
                int on=oi,tn=ti;
                sort(o+1,o+oi,cmp);
                sort(t+1,t+ti,cmp);
                oi=2,ti=1;
                dp[0]=0;
                dp[1]=o[1];
                for(int j=2;j<=m;j++)
                {
                    if(oi<on && o[oi]+dp[j-1]>=dp[j-2]+t[ti])
                    {
                        dp[j]=o[oi]+dp[j-1];
                        oi++;
                    }
                    else if(ti<tn && o[oi]+dp[j-1]<=dp[j-2]+t[ti])
                    {
                        dp[j]=dp[j-2]+t[ti];
                        ti++;
                    }
                    else if(oi<on)
                    {
                        dp[j]=max(dp[j-2],o[oi]+dp[j-1]);
                        oi++;
                    }
                    else if(ti<tn)
                    {
                        dp[j]=max(dp[j-1],dp[j-2]+t[ti]);
                        ti++;
                    }
                    else
                    {
                        dp[j]=dp[j-1];
                    }
                }
               // cout<<dp[m]<<endl;

                for(int j=1;j<=n;j++)
                {
                    now[j].v=a[j]*2/b[i][j];
                    now[j].id=j;
                }
                sort(now+1,now+n+1,cmp2);
                long long sy=m;
                long long value=0;
                for(int j=1;j<=n;j++)
                {
                    if(sy>=b[i][now[j].id])
                    {
                        sy-=b[i][now[j].id];
                        value+=a[now[j].id];
                    }
                }
                if(value==dp[m])
                {
                    //for(int j=1;j<=n;j++)
                    //{
                    //    cout<<b[i][j]<<' ';
                    //}
                   // cout<<endl;
                    sum++;
                }

            }
            cout<<sum<<endl;
        }
    }
    return 0;
}
